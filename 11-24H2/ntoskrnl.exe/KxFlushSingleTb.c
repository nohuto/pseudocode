/*
 * XREFs of KxFlushSingleTb
 * Callers:
 *     KeFlushSingleTb
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeRemoveProcessorAffinityEx
 *     KiIpiSendRequestEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KxFlushSingleTb(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r14
  int v5; // r15d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  char *p_StaticAffinity; // rsi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  __int64 v10; // rdx
  __int64 result; // rax
  signed __int32 v12[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF

  v3 = 2147483650LL;
  *((_QWORD *)&v13 + 1) = a2;
  *(_QWORD *)&v13 = a1;
  v5 = 1;
  if ( a3 != 1 )
  {
    v3 = 2LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( a3 )
  {
    p_StaticAffinity = 0LL;
  }
  else
  {
    _InterlockedOr(v12, 0);
    p_StaticAffinity = (char *)&CurrentPrcb->StaticAffinity;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    KiCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
    v5 = 0;
  }
  KiIpiSendRequestEx(
    (__int64)CurrentPrcb,
    v5,
    p_StaticAffinity,
    &v13,
    v3,
    (__int64)KiFlushSingleTbWorker,
    (__int64)&v13);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
