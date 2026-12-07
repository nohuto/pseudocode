/*
 * XREFs of ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 * Callers:
 *     ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 *     VidMmWaitOnAllocationPresentQueue
 * Callees:
 *     ?HasOutstandingPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEBA_NXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VIDMM_GLOBAL::WaitOnAllocationPresentQueue(VIDMM_GLOBAL *this, struct VIDMM_MULTI_ALLOC *a2)
{
  VIDMM_GLOBAL_ALLOC_NONPAGED *v2; // rsi
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD v11[20]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = (VIDMM_GLOBAL_ALLOC_NONPAGED *)*((_QWORD *)a2 + 12);
  v4 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL);
  v6 = *(_QWORD *)(v5 + 32);
  if ( *(_BYTE *)(v5 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0) )
  {
    v8 = -1071775232;
    WdLogSingleEntry2(3LL, v5, -1071775232LL);
    WdLogGlobalForLineNumber = 22746;
  }
  else
  {
    if ( *((int *)a2 + 26) <= 0 && !VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(v2) )
    {
      return 0LL;
    }
    memset(v11, 0, sizeof(v11));
    LODWORD(v11[2]) = 5;
    LOBYTE(v11[19]) = 1;
    VidSchRegisterCompletionEvent(v6, (__int64)v11);
    while ( (*((int *)a2 + 26) > 0 || VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(v2)) && v4 >= 0 )
    {
      v4 = VidSchWaitForCompletionEvent(v6, (__int64)v11, 2LL);
    }
    VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v6 + 2000), v11, 0LL);
    if ( v4 < 0 || *((int *)a2 + 26) <= 0 && !VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(v2) )
    {
      return 0LL;
    }
    v8 = -1073741811;
    WdLogSingleEntry2(1LL, v5, -1073741811LL);
    WdLogGlobalForLineNumber = 22795;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"VidSchDevice (0x%I64x) device attempted to unpin resource in the flip queue without first presenting a ne"
                "w resource, returing 0x%I64x",
      v5,
      -1073741811LL,
      0LL,
      0LL);
  }
  return v8;
}
