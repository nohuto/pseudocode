/*
 * XREFs of FsRtlReleaseAutoExpandPushLockExclusive
 * Callers:
 *     FsRtlInsertPerFileContextWithReserve
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlInsertPerStreamContext
 *     FsRtlRemovePerFileContext
 *     FsRtlRemovePerFileObjectContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerFileContexts
 *     FsRtlTeardownPerStreamContexts
 * Callees:
 *     ExfReleasePushLock
 *     ExpReleaseFannedOutPushLockExclusive
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall FsRtlReleaseAutoExpandPushLockExclusive(struct _LIST_ENTRY *BugCheckParameter2)
{
  int Blink; // eax
  int Blink_high; // ecx
  signed __int64 Flink; // rax
  struct _LIST_ENTRY *v5; // rdx
  struct _LIST_ENTRY *v6; // rtt

  Blink = (int)BugCheckParameter2->Blink;
  if ( (Blink & 1) != 0 )
  {
    ExpReleaseFannedOutPushLockExclusive(Blink & 0xFFFFFFF8);
  }
  else
  {
    Blink_high = HIDWORD(BugCheckParameter2->Blink);
    if ( (Blink_high & 0xF0000u) < 0xF0000 )
    {
      HIDWORD(BugCheckParameter2->Blink) = Blink_high + 0x10000;
    }
  }
  _m_prefetchw(BugCheckParameter2);
  Flink = (signed __int64)BugCheckParameter2->Flink;
  v5 = BugCheckParameter2->Flink - 1;
  if ( ((unsigned __int64)BugCheckParameter2->Flink & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v6 = BugCheckParameter2->Flink,
        v6 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)BugCheckParameter2,
                                      (signed __int64)v5,
                                      Flink)) )
  {
    ExfReleasePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  return KeLeaveCriticalRegionThread();
}
