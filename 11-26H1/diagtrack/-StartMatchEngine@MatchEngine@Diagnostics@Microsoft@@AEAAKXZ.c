/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x18024C7F0 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003776C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x1800B1C7C (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z @ 0x1800B328C (-store@-$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x180126418 (-GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180163CF4 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E50E0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F9998 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(HANDLE *this)
{
  int v2; // r12d
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // r8
  const char *v7; // r9
  ULONGLONG v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  __int64 v13; // rbx
  DWORD v14; // edi
  const char *v15; // r9
  __int64 v16; // rbx
  DWORD v17; // edi
  DWORD v18; // edi
  int v19; // r8d
  int v20; // r9d
  std::_Ref_count_base *v21; // rax
  std::_Ref_count_base *v22; // rdx
  std::_Ref_count_base *v23; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v24; // rax
  int v25; // eax
  char v26; // di
  wil *v27; // rcx
  __int64 result; // rax
  __int64 v29; // r8
  const char *v30; // r9
  const struct _GUID *v31; // rbx
  const struct _GUID **v32; // rcx
  const struct _GUID *j; // rcx
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const struct _GUID *i; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  HANDLE CurrentThread; // rax
  const char *v39; // r9
  Microsoft::Diagnostics::LifetimeManager *v40; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 *NextTrigger; // rax
  int v43; // r8d
  int v44; // r9d
  int v45; // ecx
  Microsoft::Diagnostics::TelemetryAssert *v46; // rax
  int v47; // eax
  unsigned int v48; // eax
  int UserDataCount; // [rsp+20h] [rbp-118h]
  int UserDataCounta; // [rsp+20h] [rbp-118h]
  char v51; // [rsp+30h] [rbp-108h]
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-100h] BYREF
  __int128 v53; // [rsp+40h] [rbp-F8h] BYREF
  std::_Ref_count_base *v54[2]; // [rsp+50h] [rbp-E8h] BYREF
  std::_Ref_count_base *v55; // [rsp+60h] [rbp-D8h] BYREF
  std::_Ref_count_base *v56; // [rsp+68h] [rbp-D0h]
  _Mtx_t v57[2]; // [rsp+70h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR v58; // [rsp+80h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-A8h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-98h] BYREF
  char v61; // [rsp+A8h] [rbp-90h]
  char v62[8]; // [rsp+B0h] [rbp-88h] BYREF
  std::_Ref_count_base *v63; // [rsp+B8h] [rbp-80h]
  void *UserData; // [rsp+C0h] [rbp-78h] BYREF
  int v65; // [rsp+C8h] [rbp-70h]
  int v66; // [rsp+CCh] [rbp-6Ch]
  void *v67; // [rsp+D0h] [rbp-68h]
  int v68; // [rsp+D8h] [rbp-60h]
  int v69; // [rsp+DCh] [rbp-5Ch]
  __int64 *v70; // [rsp+E0h] [rbp-58h]
  __int64 v71; // [rsp+E8h] [rbp-50h]
  HANDLE Handles[4]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    v2 = 0;
    LODWORD(UnbiasedTime) = 0;
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 19LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180414D83);
    if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer()
      && Microsoft::Diagnostics::Utils::Os::GetNumberOfCores() == 1 )
    {
      CurrentThread = GetCurrentThread();
      if ( !SetThreadPriorityBoost(CurrentThread, 1) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x442,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          v39);
    }
    TokenHandle = 0LL;
    v61 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
    v51 = 1;
    UnbiasedTime = 0LL;
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    *(_OWORD *)v57 = *(_OWORD *)&off_180392240;
    Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v57, &UnbiasedTime);
    v8 = UnbiasedTime;
    if ( !UnbiasedTime )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        UnbiasedTime = (ULONGLONG)"StartMatchEngine";
        *(_QWORD *)&v53 = "sevilleTenant != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v5,
          (unsigned int)&unk_180414D48,
          v6,
          (_DWORD)v7,
          (__int64)&v53,
          (__int64)&UnbiasedTime);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v40);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    Handles[0] = this[21];
    Handles[1] = *(HANDLE *)(*(_QWORD *)(v8 + 696) + 128LL);
    Handles[2] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v4,
                               v6,
                               v7)
                 + 29);
    Handles[3] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v9,
                               v10,
                               v11)
                 + 3);
    while ( 1 )
    {
      *(_OWORD *)v54 = 0LL;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x77,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v12);
      v13 = xmmword_180488400;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      std::_Atomic_storage<unsigned __int64,8>::store(v13 + 264, UnbiasedTime / 0x2710, 3LL);
      v14 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x77,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v15);
      v16 = xmmword_180488400;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      std::_Atomic_storage<unsigned __int64,8>::store(v16 + 264, UnbiasedTime / 0x2710, 3LL);
      if ( !v14 )
      {
        v26 = 0;
        v51 = 0;
        if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 201, 5LL) )
        {
          Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((_Mtx_t)this);
          *((_BYTE *)this + 201) = 0;
        }
        goto LABEL_23;
      }
      v17 = v14 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 1 )
          {
            v26 = 0;
            v51 = 0;
            goto LABEL_23;
          }
          if ( (unsigned int)dword_1804793B8 > 4
            && (qword_1804793C8 & 0xB) != 0
            && (qword_1804793D0 & 0xB) == qword_1804793D0 )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              &dword_1804793B8,
              &unk_180414C97);
          }
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v57, (__int64)(this + 10));
          v31 = *(const struct _GUID **)this[22];
          while ( v31 != this[22] )
          {
            if ( (__int64)(*(_QWORD *)v31[3].Data4 - *(_QWORD *)&v31[3].Data1) >> 4 )
            {
              ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  0LL,
                                  v29,
                                  v30);
              if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(ScenarioManager, v31 + 2) )
              {
                if ( (unsigned int)dword_1804793B8 > 4
                  && (qword_1804793C8 & 0xB) != 0
                  && (qword_1804793D0 & 0xB) == qword_1804793D0 )
                {
                  v70 = (__int64 *)&v31[2];
                  v71 = 16LL;
                  *(_DWORD *)&EventDescriptor.Id = 184549376;
                  *(_DWORD *)&EventDescriptor.Level = 4;
                  EventDescriptor.Keyword = 11LL;
                  UserData = off_1804793C0;
                  v65 = *(unsigned __int16 *)off_1804793C0;
                  v66 = 2;
                  v67 = &unk_180414BEA;
                  v68 = 62;
                  v69 = 1;
                  LODWORD(UnbiasedTime) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                  EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
                }
              }
              else
              {
                if ( (unsigned int)dword_1804793B8 > 4
                  && (qword_1804793C8 & 0xB) != 0
                  && (qword_1804793D0 & 0xB) == qword_1804793D0 )
                {
                  v70 = (__int64 *)&v31[2];
                  v71 = 16LL;
                  *(_DWORD *)&v58.Id = 184549376;
                  *(_DWORD *)&v58.Level = 4;
                  v58.Keyword = 11LL;
                  UserData = off_1804793C0;
                  v65 = *(unsigned __int16 *)off_1804793C0;
                  v66 = 2;
                  v67 = &unk_180414CD1;
                  v68 = 59;
                  v69 = 1;
                  LODWORD(UnbiasedTime) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                  EventWriteTransfer(qword_1804793D8, &v58, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
                }
                v36 = *(_QWORD *)v31[3].Data4;
                v37 = *(_QWORD *)&v31[3].Data1;
                if ( v37 != v36 )
                {
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    v37,
                    v36);
                  *(_QWORD *)v31[3].Data4 = *(_QWORD *)&v31[3].Data1;
                }
              }
            }
            v32 = *(const struct _GUID ***)&v31[1].Data1;
            if ( *((_BYTE *)v32 + 25) )
            {
              for ( i = *(const struct _GUID **)v31->Data4;
                    !i[1].Data4[1] && v31 == *(const struct _GUID **)&i[1].Data1;
                    i = *(const struct _GUID **)i->Data4 )
              {
                v31 = i;
              }
              v31 = i;
            }
            else
            {
              v31 = *(const struct _GUID **)&v31[1].Data1;
              for ( j = *v32; !j[1].Data4[1]; j = *(const struct _GUID **)&j->Data1 )
                v31 = j;
            }
          }
          if ( LOBYTE(v57[1]) )
            _Mtx_unlock(v57[0]);
          if ( (unsigned int)dword_1804793B8 > 4
            && (qword_1804793C8 & 0xB) != 0
            && (qword_1804793D0 & 0xB) == qword_1804793D0 )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              &dword_1804793B8,
              &unk_180414C29);
          }
          Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
        }
        else if ( !*((_BYTE *)this + 321)
               || (LODWORD(UnbiasedTime) = 0,
                   v53 = *(_OWORD *)&off_180392250,
                   !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v53, (__int64)&UnbiasedTime))
               || !(_DWORD)UnbiasedTime )
        {
          if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x5E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              v12);
          Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_180488320 + 104, &v55);
          v2 |= 1u;
          v21 = v55;
          v22 = v56;
          v55 = 0LL;
          v56 = 0LL;
          v54[0] = v21;
          v23 = v54[1];
          v54[1] = v22;
          if ( v23 )
          {
            std::_Ref_count_base::_Decref(v23);
            LODWORD(v23) = (_DWORD)v56;
            if ( v56 )
              std::_Ref_count_base::_Decref(v56);
          }
          if ( !v54[0] )
          {
            if ( (unsigned int)dword_1804793B8 > 2 )
            {
              *(_QWORD *)&v53 = "StartMatchEngine";
              UnbiasedTime = (ULONGLONG)"trigger != nullptr";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                (_DWORD)v23,
                (unsigned int)&unk_180414C5C,
                v19,
                v20,
                (__int64)&UnbiasedTime,
                (__int64)&v53);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              v24 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(v24);
            }
          }
          *(_QWORD *)&v53 = 0LL;
          v25 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v54);
          if ( v25 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x487,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v25,
              UserDataCounta);
        }
      }
      else
      {
        NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*(_QWORD *)(v8 + 696), v62);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v54,
          NextTrigger);
        v45 = (int)v63;
        if ( v63 )
          std::_Ref_count_base::_Decref(v63);
        if ( !v54[0] )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            *(_QWORD *)&v53 = "StartMatchEngine";
            UnbiasedTime = (ULONGLONG)"trigger != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v45,
              (unsigned int)&unk_180414D0D,
              v43,
              v44,
              (__int64)&UnbiasedTime,
              (__int64)&v53);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v46 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v46);
          }
        }
        *(_QWORD *)&v53 = 0LL;
        v47 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((_Mtx_t)this, v54);
        if ( v47 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x473,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v47,
            UserDataCounta);
      }
      v26 = v51;
LABEL_23:
      if ( v54[1] )
        std::_Ref_count_base::_Decref(v54[1]);
      if ( !v26 )
      {
        Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
        return 0LL;
      }
    }
  }
  catch ( ... )
  {
    v48 = wil::ResultFromCaughtException(v27);
    LODWORD(UnbiasedTime) = v48;
    if ( v48 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x4C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v48,
        UserDataCount);
    return 2147943515LL;
  }
  return result;
}
