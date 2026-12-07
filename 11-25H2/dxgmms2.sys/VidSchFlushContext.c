/*
 * XREFs of VidSchFlushContext
 * Callers:
 *     VidSchTerminateContext
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiCancelDelayTimerContext
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiInterlockedReadUlong
 *     VidSchiWaitFlushCompletion
 */

__int64 __fastcall VidSchFlushContext(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  LARGE_INTEGER v10; // [rsp+28h] [rbp-79h]
  _QWORD v11[20]; // [rsp+58h] [rbp-49h] BYREF

  if ( a1 && a2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 32LL);
    VidSchRundownUnorderedWaiter<_VIDSCH_CONTEXT>(a1, v5, *a2, a4, v10);
    VidSchiCleanupDeferredWaiterContext(a1);
    memset(v11, 0, sizeof(v11));
    if ( *(_DWORD *)(a1 + 792) )
    {
      v9 = *(_QWORD *)(a1 + 96);
      LODWORD(v11[4]) |= 0x50u;
      LODWORD(v11[2]) = 1;
      v11[5] = a1 + 792;
      LODWORD(v11[6]) = *(unsigned __int16 *)(v9 + 4);
      VidSchiWaitFlushCompletion(v5, (__int64)v11, 0x16u);
    }
    VidSchiInterlockedReadUlong((KSPIN_LOCK *)(v5 + 1984), (_DWORD *)(a1 + 792));
    if ( *(_DWORD *)(a1 + 800) )
    {
      memset(v11, 0, sizeof(v11));
      LODWORD(v11[4]) |= 0x10u;
      LODWORD(v11[2]) = 3;
      v11[5] = a1 + 800;
      VidSchiWaitFlushCompletion(v5, (__int64)v11, 0x16u);
    }
    VidSchiCancelDelayTimerContext(0LL, a1);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5715;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"NULL pointer in pVidSchContext or pVidSchFlushData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
