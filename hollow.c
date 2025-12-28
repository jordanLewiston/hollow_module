#include <linux/module.h>
#include <linux/kernel.h>

int init_module(){
	printk(KERN_INFO "hollow module loaded!\n");
	return 0;
}


void cleanup_module(){
	printk(KERN_INFO "hollow module unloaded!\n");
}

