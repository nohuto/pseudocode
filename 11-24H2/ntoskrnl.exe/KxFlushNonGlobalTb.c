/*
 * XREFs of KxFlushNonGlobalTb
 * Callers:
 *     KeFlushTb
 *     MiFlushEntireTbDueToAttributeChange
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiIpiSendRequest
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 *     memset_0
 */

__int64 __fastcall KxFlushNonGlobalTb(int a1)
{
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rbp
  _KSTATIC_AFFINITY_BLOCK *p_StaticAffinity; // rsi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  unsigned int v6; // r8d
  int v7; // r11d
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 result; // rax
  unsigned __int64 v12; // rax
  signed __int32 v13[8]; // [rsp+0h] [rbp-38h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !a1 )
  {
    _InterlockedOr(v13, 0);
    p_StaticAffinity = &CurrentPrcb->StaticAffinity;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    KiCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v6 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    if ( CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count > v6 >> 6 )
    {
      p_StaticAffinity->KeFlushTbAffinity.Bitmap[v6 >> 6] &= ~(1LL << (v6 & 0x3F));
    }
    if ( !(unsigned int)KiAffinityContainsProcessorsOtherThanSelf(
                          CurrentPrcb,
                          &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count) )
    {
      goto LABEL_7;
    }
LABEL_14:
    KiIpiSendRequest(CurrentPrcb, v7, p_StaticAffinity, 0LL, 1LL);
    v10 = __readcr3();
    __writecr3(v10);
    KiIpiWaitForRequestBarrier(CurrentPrcb);
    goto LABEL_15;
  }
  p_StaticAffinity = 0LL;
  v7 = 1;
  if ( !KiKvaShadow )
  {
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
LABEL_7:
      v8 = __readcr3();
      __writecr3(v8);
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
  {
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
      v12 = __readcr3();
      __writecr3(v12);
    }
    else
    {
      KiIpiSendRequest(CurrentPrcb, 1, 0LL, 0LL, 1LL);
      v9 = __readcr3();
      __writecr3(v9);
      KiIpiWaitForRequestBarrier(CurrentPrcb);
    }
    _InterlockedAdd(&KiTbFlushTimeStamp, 1u);
  }
LABEL_15:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
