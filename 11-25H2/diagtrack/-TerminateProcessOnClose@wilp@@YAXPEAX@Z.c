/*
 * XREFs of ?TerminateProcessOnClose@wilp@@YAXPEAX@Z @ 0x1801F6CB4
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801EB5F8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-TerminateProcessOnClose@wilp@@YAX0@ZU-.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::TerminateProcessOnClose(wilp *this, void *a2)
{
  TerminateProcess(this, 0x87C52506);
}
