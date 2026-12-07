/*
 * XREFs of PfSnLogPageFault
 * Callers:
 *     MiCompleteRestrictedImageFault
 *     MiLogRelocationRva
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 * Callees:
 *     ExfReleaseRundownProtection
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 */

void __fastcall PfSnLogPageFault(_QWORD *a1, unsigned __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  _EX_RUNDOWN_REF *v7; // rbx
  int v8; // ecx
  unsigned __int64 v9; // rax
  int v10; // eax
  struct _KTHREAD *Count; // rax
  unsigned __int64 v12; // rtt

  if ( (a3 & 4) == 0 || !a1[4] )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = PfSnReferenceProcessTrace((__int64)CurrentThread->ApcState.Process);
    if ( v7 )
    {
      if ( ((__int64)CurrentThread[1].Queue & 0x40) == 0 || (a3 & 2) != 0 )
      {
        v8 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
        v9 = CurrentThread->Process[1].Padding[3];
        if ( v9 )
        {
          v10 = *(_DWORD *)(v9 + 1084);
          if ( v8 >= v10 )
          {
            v8 = v10;
          }
        }
        if ( v8 >= 2 || CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
        {
          Count = (struct _KTHREAD *)v7[54].Count;
          if ( !Count || Count == CurrentThread && v7[55].Count == *(_QWORD *)&CurrentThread[1].CurrentRunTime )
          {
            PfSnLogPageFaultCommon((__int64)v7, a1, a1[3], a2, a3);
          }
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)&v7[42]);
        }
      }
      _m_prefetchw(&v7[45]);
      v12 = v7[45].Count & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&v7[45], v12 - 2, v12) )
      {
        ExfReleaseRundownProtection(v7 + 45);
      }
    }
  }
}
