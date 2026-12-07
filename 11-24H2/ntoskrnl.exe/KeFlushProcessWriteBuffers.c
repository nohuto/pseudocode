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
  __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // rbp
  int v5; // r14d
  char *p_StaticAffinity; // rdi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 result; // rax
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  void (*v16)(__int64, __int64, __int64, __int64, __int64); // [rsp+48h] [rbp-10h]

  CurrentIrql = KeGetCurrentIrql();
  v3 = 12LL;
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 0;
  p_StaticAffinity = (char *)&CurrentPrcb->StaticAffinity;
  if ( a1 )
  {
    v11 = KeNumberProcessors_0 - 1;
    v5 = 1;
    p_StaticAffinity = 0LL;
  }
  else
  {
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)p_StaticAffinity = 2097153;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    KiCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v8 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number) >> 6;
    if ( *(unsigned __int16 *)p_StaticAffinity > (unsigned int)v8 )
    {
      v9 = (unsigned int)v8;
      v10 = *(_QWORD *)&p_StaticAffinity[8 * v8 + 8];
      _bittestandreset64(&v10, *((_DWORD *)KiGlobalState + CurrentPrcb->Number) & 0x3F);
      *(_QWORD *)&p_StaticAffinity[8 * v9 + 8] = v10;
    }
    v11 = KeCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count);
  }
  if ( v11 )
  {
    v15 = 0LL;
    v16 = xHalTimerWatchdogStop;
    v14 = 0LL;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), v5, p_StaticAffinity, &v14, 5LL);
    KiIpiStallOnPacketTargetsPrcb(v12, (__int64)CurrentPrcb);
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
