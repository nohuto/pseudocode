/*
 * XREFs of HalpInterruptOfflineProcessor
 * Callers:
 *     HalpDpOfflineProcessorForReplace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall __noreturn HalpInterruptOfflineProcessor(volatile signed __int32 *a1)
{
  ULONG_PTR v1; // rdi
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v4; // [rsp+30h] [rbp-18h]

  v1 = HalpInterruptController;
  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags != v4 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( *(_QWORD *)(v1 + 80) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 16));
  }
  _InterlockedDecrement(&HalpInterruptProcessorsStarted);
  _InterlockedIncrement(a1);
  __halt();
}
