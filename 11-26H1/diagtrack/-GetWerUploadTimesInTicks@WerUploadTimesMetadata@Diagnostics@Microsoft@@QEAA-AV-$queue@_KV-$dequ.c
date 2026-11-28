/*
 * XREFs of ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180157384
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180037210 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180157AD4 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x180157EB8 (--0-$deque@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBBE8 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        __int64 a2)
{
  const char *v4; // r9
  unsigned int v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (__int64)this + 160;
  v8 = 0;
  if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(&v7, 10000LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v4);
  if ( !v8 )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x46B,
      v6);
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  std::deque<unsigned __int64>::deque<unsigned __int64>(a2, (char *)this + 320);
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v7);
  return a2;
}
