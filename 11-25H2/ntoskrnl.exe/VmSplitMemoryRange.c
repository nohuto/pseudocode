/*
 * XREFs of VmSplitMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn
 *     FsRtlAcquirePushLockExclusive
 *     VmpLogSplitMergeMemoryRange
 *     VmpReleasePushLockExclusive
 *     VmpSplitMemoryRange
 */

__int64 __fastcall VmSplitMemoryRange(unsigned __int64 a1, __int64 a2)
{
  int v2; // r14d
  struct _LIST_ENTRY *Blink; // rdi
  unsigned int v6; // ebx
  __int64 v8; // rcx

  v2 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( a2 == -1 || (a1 & 0xFFF) != 0 )
  {
    v6 = -1073741811;
  }
  else if ( Blink )
  {
    v2 = 1;
    FsRtlAcquirePushLockExclusive((unsigned __int64 *)&Blink[7].Blink);
    v6 = VmpSplitMemoryRange((__int64)Blink, a1 >> 12, a2);
  }
  else
  {
    v6 = -1073741688;
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    VmpLogSplitMergeMemoryRange(v8, 1, a1, a2, v6);
  }
  if ( v2 )
  {
    VmpReleasePushLockExclusive((volatile signed __int64 *)&Blink[7].Blink);
  }
  return v6;
}
