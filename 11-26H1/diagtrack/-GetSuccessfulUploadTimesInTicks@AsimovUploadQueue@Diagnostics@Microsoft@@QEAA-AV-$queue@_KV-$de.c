/*
 * XREFs of ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801572F4
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B260 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180037210 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x180157EB8 (--0-$deque@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  const char *v4; // r9
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (__int64)this + 176;
  v7 = 0;
  if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(&v6, 10000LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x39D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(this);
  std::deque<unsigned __int64>::deque<unsigned __int64>(a2, (char *)this + 768);
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v6);
  return a2;
}
