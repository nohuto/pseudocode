/*
 * XREFs of ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@UEAAJ_N@Z @ 0x180280890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180320BF8 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ChangeEtmPauseState(
        Microsoft::Diagnostics::UtcApiManager *this,
        bool a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned int v6; // ebx
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v9,
    (__int64)this + 224,
    &v11);
  v6 = 0;
  if ( v9[8] )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0 + 1, 0LL, 0LL) )
    {
      EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v3,
                                 v4,
                                 v5);
      Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(EventTranscriptManager, a2);
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB87,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v6 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB82,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v9);
  return v6;
}
