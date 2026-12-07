/*
 * XREFs of ObFastDereferenceObjectDeferDelete
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcFlushCacheOneRange
 *     CcGetDirtyPagesHelper
 *     CcIsFatalWriteError
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogWorkItemEnqueue
 *     CcPurgeAndClearCacheSection
 *     CcUnmapVacb
 *     CcUnpinRepinnedBcb
 *     CcWriteBehindPostProcess
 *     MiCompleteRestrictedImageFault
 *     MiCreateSystemSection
 *     MiDeleteCachedSubsection
 *     MiDeprioritizeVad
 *     MiEmptyPageAccessLog
 *     MiFlushSection
 *     MiGatherMappedPages
 *     MiLogPageAccess
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiSetPagesModified
 *     MiWriteComplete
 *     MmFlushSection
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall ObFastDereferenceObjectDeferDelete(signed __int64 *a1, ULONG_PTR a2)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  signed __int64 v5; // rax
  bool v6; // cc
  signed __int64 BugCheckParameter4; // rax

  _m_prefetchw(a1);
  v3 = *a1;
  while ( (a2 ^ v3) < 0xF )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(a1, v3 + 1, v3);
    if ( v4 == v3 )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(a2 - 48);
      }
      return;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a2 - 48);
  }
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 - 48), 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5 <= 1;
  BugCheckParameter4 = v5 - 1;
  if ( v6 )
  {
    if ( *(_QWORD *)(a2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a2 - 48) >> 8)],
        a2,
        3uLL,
        *(_QWORD *)(a2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, a2, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion(a2 - 48);
  }
}
