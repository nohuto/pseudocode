/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x18024BC90
 * Callers:
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18024AF00 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180027924 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800B4A34 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C96A0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D09C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800D0A18 (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184E40 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator() @ 0x18023B2A0 (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        const void *a2,
        int *a3,
        GUID *a4)
{
  int *v5; // r10
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  Microsoft::Diagnostics::EscalationWorkItem *v17; // rcx
  int *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v21[2]; // [rsp+40h] [rbp-40h] BYREF
  const void *v22; // [rsp+48h] [rbp-38h]
  int **v23; // [rsp+50h] [rbp-30h]
  char v24; // [rsp+58h] [rbp-28h]
  _BYTE v25[16]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v5 = a3;
  v19 = a3;
  if ( !a3 || !a4 )
  {
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v15;
  }
  *a4 = GUID_NULL;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
  {
    *(_QWORD *)v21 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      v8,
      (__int64)&unk_1803FFFCE,
      v9,
      v10,
      (__int64 *)v21);
    v5 = v19;
  }
  v22 = a2;
  v23 = &v19;
  v11 = 1;
  v24 = 1;
  *v5 = 0;
  v20 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v25, a1 + 176, &v20);
  if ( !v25[8] )
  {
    v15 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
LABEL_10:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    v24 = 0;
    Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475040, 0LL, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5F7,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    goto LABEL_10;
  }
  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v12,
                       v13,
                       v14);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v26,
    (struct Microsoft::Diagnostics::EscalationEngine *)((char *)EscalationEngine + 144));
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::find(
    (__int64 *)EscalationEngine + 13,
    &v20,
    a2);
  if ( v20 == *((_QWORD *)EscalationEngine + 13)
    || (v17 = *(Microsoft::Diagnostics::EscalationWorkItem **)(v20 + 48), *((_BYTE *)v17 + 104)) )
  {
    v11 = 0;
  }
  else
  {
    *a4 = *Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(v17);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
  *v19 = v11;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
  v24 = 0;
  Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator()();
  return 0LL;
}
