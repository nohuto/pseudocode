/*
 * XREFs of KeFlushProcessWriteBuffers
 * Callers:
 *     ExpGetProcessInformation
 *     ExpQuerySystemInformation
 *     ExProcessCounterSetCallback
 *     KeQueryTotalCycleTimeThread
 *     KeSetPriorityAndQuantumProcess
 *     NtFlushProcessWriteBuffers
 *     PspEnableProcessOptionalXStateFeatures
 *     PspTerminateAllThreads
 *     PsQueryTotalCycleTimeProcess
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeCountSetBitsAffinityEx
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KeFlushProcessWriteBuffers(char a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  int v4; // r14d
  _KSTATIC_AFFINITY_BLOCK *p_StaticAffinity; // rdi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  void (*v15)(__int64, __int64, __int64, __int64, __int64); // [rsp+48h] [rbp-10h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  p_StaticAffinity = &CurrentPrcb->StaticAffinity;
  if ( a1 )
  {
    v10 = KeNumberProcessors_0 - 1;
    v4 = 1;
    p_StaticAffinity = 0LL;
  }
  else
  {
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)&p_StaticAffinity->KeFlushTbAffinity.Count = 2097153;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    KiCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v7 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number) >> 6;
    if ( p_StaticAffinity->KeFlushTbAffinity.Count > (unsigned int)v7 )
    {
      v8 = (unsigned int)v7;
      v9 = p_StaticAffinity->KeFlushTbAffinity.Bitmap[v7];
      _bittestandreset64((__int64 *)&v9, *((_DWORD *)KiGlobalState + CurrentPrcb->Number) & 0x3F);
      p_StaticAffinity->KeFlushTbAffinity.Bitmap[v8] = v9;
    }
    v10 = KeCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count);
  }
  if ( v10 )
  {
    v14 = 0LL;
    v15 = xHalTimerWatchdogStop;
    v13 = 0LL;
    KiIpiSendRequest(KeGetCurrentPrcb(), v4, p_StaticAffinity, &v13, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v11, CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
