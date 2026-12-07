/*
 * XREFs of KxStartSystemThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheck
 */

void __noreturn KxStartSystemThread()
{
  __int64 v0; // [rsp+8h] [rbp+8h]

  if ( (_BYTE)KeSmapEnabled )
  {
    __asm { stac }
  }
  __writecr8(KeGetCurrentThread()->WaitIrql);
  guard_dispatch_icall_no_overrides(v0);
  KeBugCheck(0xEu);
}
