/*
 * XREFs of KeChangeMemoryAttributes
 * Callers:
 *     MiInsertPhysicalPteMapping
 *     NtSetInformationProcess
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeCountSetBitsAffinityEx
 *     KeRemoveProcessorAffinityEx
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 KeChangeMemoryAttributes()
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
  CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
  *(_DWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153;
  memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
  KiCopyAffinityEx(
    &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
    ActiveProcessors);
  KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
  if ( (unsigned int)KeCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count) )
  {
    KiIpiSendPacket(0, (char *)&CurrentPrcb->StaticAffinity, (__int64)KiRollbackSlistPops, 0LL, 0LL, 0LL);
    KiIpiStallOnPacketTargetsPrcb(v5, (__int64)CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
