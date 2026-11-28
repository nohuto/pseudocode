/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x18028F590
 * Callers:
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18028E870 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800E0694 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800F5E2C (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18012531C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180125374 (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator() @ 0x18027F108 (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        const void *a2,
        _DWORD *a3,
        GUID *a4)
{
  _DWORD *v5; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // ebx
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  Microsoft::Diagnostics::EscalationWorkItem *v16; // rcx
  unsigned int v18[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-48h] BYREF
  char v20; // [rsp+50h] [rbp-30h]
  _BYTE v21[16]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v5 = a3;
  v19[0] = a3;
  if ( !a3 || !a4 )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D2,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v14;
  }
  *a4 = GUID_NULL;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    *(_QWORD *)v18 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      v8,
      (__int64)&unk_18040F961,
      v9,
      (__int64)v5,
      v18);
    v5 = (_DWORD *)v19[0];
  }
  v19[1] = a2;
  v19[2] = v19;
  v10 = 1;
  v20 = 1;
  *v5 = 0;
  *(_QWORD *)v18 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v21,
    a1 + 224,
    (__int64 *)v18);
  if ( !v21[8] )
  {
    v14 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
LABEL_10:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
    v20 = 0;
    Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator()();
    return v14;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488350, 0LL, 0LL) )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5F6,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    goto LABEL_10;
  }
  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v11,
                       v12,
                       v13);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    (__int64)EscalationEngine + 144);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::find(
    (__int64 *)EscalationEngine + 13,
    (__int64 *)v18,
    a2);
  if ( *(_QWORD *)v18 == *((_QWORD *)EscalationEngine + 13)
    || (v16 = *(Microsoft::Diagnostics::EscalationWorkItem **)(*(_QWORD *)v18 + 48LL), *((_BYTE *)v16 + 104)) )
  {
    v10 = 0;
  }
  else
  {
    *a4 = *Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(v16);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  *(_DWORD *)v19[0] = v10;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
  v20 = 0;
  Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_2_::_lambda_1_::operator()();
  return 0LL;
}
