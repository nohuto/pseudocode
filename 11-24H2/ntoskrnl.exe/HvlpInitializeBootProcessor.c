/*
 * XREFs of HvlpInitializeBootProcessor
 * Callers:
 *     HvlPhase0Initialize
 * Callees:
 *     HvlEnlightenProcessor
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpAllocateEarlyPages
 *     HvlpGetLpcbByLpIndex
 *     HvlpGetRegister64
 *     HvlpMapEarlyPages
 *     HvlpMapStatisticsPage
 *     memset_0
 */

__int64 __fastcall HvlpInitializeBootProcessor(__int64 a1)
{
  __int64 v1; // rdi
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 EarlyPages; // rax
  unsigned __int64 v6; // rcx
  unsigned int LpIndexFromProcessorIndex; // eax
  __int128 *LpcbByLpIndex; // rbx
  void *v9; // rax
  void *v10; // rbx
  signed __int32 v11[8]; // [rsp+0h] [rbp-40h] BYREF
  __int64 v12; // [rsp+20h] [rbp-20h]
  __int128 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v1 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  if ( HvlHypervisorConnected )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    _InterlockedOr(v11, 0);
    v12 = 0LL;
    v16 = 0LL;
    if ( (HvlpFlags & 0x80000) != 0 )
    {
      if ( (HvlpFlags & 2) != 0 )
      {
        HvlpGetRegister64(589843, &v14);
        v6 = v14 & 0xFFFFFFFFFFFFF000uLL;
        CurrentPrcb->VirtualApicAssistPage.QuadPart = v14 & 0xFFFFFFFFFFFFF000uLL;
        CurrentPrcb->VirtualApicAssist = (void *)HvlpMapEarlyPages(v6);
      }
      else
      {
        EarlyPages = HvlpAllocateEarlyPages(a1);
        CurrentPrcb->VirtualApicAssist = (void *)EarlyPages;
        if ( !EarlyPages )
        {
          return 3221225626LL;
        }
      }
    }
    if ( (HvlpFlags & 2) != 0 && (HvlpFlags & 0x20) != 0 )
    {
      HvlpGetRegister64(655379, &v15);
      LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(CurrentPrcb->Number);
      LpcbByLpIndex = HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
      *((_QWORD *)LpcbByLpIndex + 4) = HvlpMapEarlyPages(v15 & 0xFFFFFFFFFFFFF000uLL);
    }
    if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x8000) != 0 )
    {
      v9 = (void *)HvlpAllocateEarlyPages(a1);
      v10 = v9;
      if ( v9 )
      {
        memset_0(v9, 0, 0x80uLL);
        CurrentPrcb->SchedulerAssist = v10;
      }
    }
    if ( (HvlpRootFlags & 0x10) != 0 )
    {
      v13 = 0LL;
      if ( (int)HvlpMapStatisticsPage(2, &v13, &v16) >= 0 )
      {
        v1 = HvlpMapEarlyPages(v16);
      }
      CurrentPrcb->StatisticsPage = (unsigned __int64 *)v1;
    }
    HvlEnlightenProcessor(0);
  }
  return 0LL;
}
