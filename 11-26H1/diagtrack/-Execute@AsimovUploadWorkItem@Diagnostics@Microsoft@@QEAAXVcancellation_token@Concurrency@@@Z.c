/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18002A530 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180028FE4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180029400 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B51C (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x1800D3EE0 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1801173D8 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117510 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18011759C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18011759C.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117650 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180117970 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180117B5C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011E4C0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011E5A0 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x18011E860 (Concurrency--cancellation_token--register_callback__Microsoft--Diagnostics--AsimovUploadWorkItem.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18011F614 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18011F76C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18011F798 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180160E58 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1801753E4 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4B14 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // rsi
  _CONTEXT *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  int v7; // r14d
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 StateForEndpointType; // r14
  __int64 v16; // rcx
  ULONGLONG v17; // rbx
  ULONGLONG TickCount64; // rax
  unsigned __int64 v19; // rbx
  ULONGLONG v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v25; // bl
  __int64 v26; // r9
  Concurrency::details::_CancellationTokenState *v27; // rcx
  const char *v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  wil *v33; // rcx
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v35; // r8
  Microsoft::Diagnostics::AsimovUploadWorkItem *v36; // rcx
  char v37; // r13
  unsigned int v38; // eax
  _QWORD *v39; // [rsp+20h] [rbp-258h]
  _BYTE v40[8]; // [rsp+30h] [rbp-248h] BYREF
  Concurrency::details::_RefCounter *v41; // [rsp+38h] [rbp-240h] BYREF
  struct Microsoft::Diagnostics::Tenant *v42; // [rsp+40h] [rbp-238h] BYREF
  _QWORD v43[3]; // [rsp+50h] [rbp-228h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+68h] [rbp-210h] BYREF
  __int64 v45; // [rsp+70h] [rbp-208h]
  Concurrency::details::_CancellationTokenState **v46; // [rsp+78h] [rbp-200h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+80h] [rbp-1F8h] BYREF
  char v48; // [rsp+88h] [rbp-1F0h]
  _BYTE v49[16]; // [rsp+90h] [rbp-1E8h] BYREF
  Concurrency::details::_CancellationTokenState **v50; // [rsp+A0h] [rbp-1D8h]
  Concurrency::details::_RefCounter **v51; // [rsp+A8h] [rbp-1D0h]
  char v52; // [rsp+B0h] [rbp-1C8h]
  _QWORD v53[2]; // [rsp+B8h] [rbp-1C0h] BYREF
  unsigned __int64 v54; // [rsp+C8h] [rbp-1B0h]
  unsigned __int64 v55; // [rsp+D0h] [rbp-1A8h]
  _BYTE v56[8]; // [rsp+E0h] [rbp-198h] BYREF
  _QWORD v57[4]; // [rsp+E8h] [rbp-190h] BYREF
  _QWORD v58[4]; // [rsp+108h] [rbp-170h] BYREF
  _BYTE v59[16]; // [rsp+128h] [rbp-150h] BYREF
  _BYTE v60[56]; // [rsp+138h] [rbp-140h] BYREF
  _BYTE v61[208]; // [rsp+170h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v2 = a2;
  v45 = a1;
  v46 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v48 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v49, 1800000, 0, (const char *)v4);
    v43[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AsimovUploader");
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v61);
    v43[0] = a1;
    Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___(
      v2,
      &v41,
      v43);
    v50 = v2;
    v51 = &v41;
    v52 = 1;
    v37 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v56);
        v42 = 0LL;
        v40[0] = 0;
        if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
                (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
                (struct Microsoft::Diagnostics::ReadResult *)v56,
                &v42,
                (struct Microsoft::Diagnostics::NetworkCost *)v40) )
        {
          *(_WORD *)(a1 + 40) = 0;
          std::wstring::assign((char *)(a1 + 96), (void *)&Src);
          std::vector<enum gsl::byte>::_Tidy(v60);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v59,
            v59);
          std::string::_Tidy_deallocate(v58);
          std::string::_Tidy_deallocate(v57);
          goto LABEL_28;
        }
        Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v5, v53, v42, v56);
        v6 = v53;
        if ( v55 > 7 )
          v6 = (_QWORD *)v53[0];
        v7 = v54;
        v8 = a1 + 96;
        if ( *(_QWORD *)(a1 + 120) > 7uLL )
          v8 = *(_QWORD *)(a1 + 96);
        v9 = *(_QWORD *)(a1 + 112);
        v10 = v54;
        if ( v54 >= v9 )
          v10 = *(_QWORD *)(a1 + 112);
        if ( (unsigned int)_o__wcsnicmp(v8, v6, v10) || (_DWORD)v9 != v7 )
          break;
        if ( v37 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x47,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x87C52306LL,
            (int)v39);
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v11,
                       v13,
                       v14);
        LOBYTE(v35) = 1;
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64, __int64))(*(_QWORD *)EventStore
                                                                                               + 112LL))(
          EventStore,
          2277843718LL,
          v35);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v36,
          (const struct Microsoft::Diagnostics::ReadResult *)v56,
          v42);
        v37 = 1;
        std::wstring::_Tidy_deallocate((__int64)v53);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v56);
      }
      LOBYTE(v11) = v60[41];
      StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v12, v11);
      v16 = 136LL;
      if ( v40[0] == 1 )
        v16 = 144LL;
      v17 = *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + v16);
      TickCount64 = GetTickCount64();
      v19 = (v17 - TickCount64) & -(__int64)(TickCount64 < v17);
      if ( v19 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        break;
      if ( v19 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v61, 0xFFFFFFFFLL);
      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v19) )
        goto LABEL_38;
      if ( v19 )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v61);
        std::wstring::_Tidy_deallocate((__int64)v53);
        std::vector<enum gsl::byte>::_Tidy(v60);
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v59,
          v59);
        std::string::_Tidy_deallocate(v58);
        std::string::_Tidy_deallocate(v57);
      }
      else
      {
        *(_BYTE *)(a1 + 64) = 0;
        v20 = GetTickCount64();
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v21,
                               v22,
                               v23);
        v25 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
        v27 = *v2;
        if ( *v2 )
          _InterlockedAdd((volatile signed __int32 *)v27 + 2, 1u);
        v43[0] = v27;
        v39 = v43;
        LOBYTE(v26) = v40[0];
        if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                a1,
                                StateForEndpointType,
                                v56,
                                v26) )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
            (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
            (const struct Microsoft::Diagnostics::ReadResult *)v56,
            v25,
            v42);
        }
        else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 136LL) <= v20 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x80,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            v28);
        }
        v29 = *(_QWORD *)(a1 + 56);
        if ( GetTickCount64() - v29 > 0x124F80 )
        {
          *(_WORD *)(a1 + 40) = 1;
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::vector<enum gsl::byte>::_Tidy(v60);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v59,
            v59);
          std::string::_Tidy_deallocate(v58);
          std::string::_Tidy_deallocate(v57);
          goto LABEL_28;
        }
        std::wstring::_Tidy_deallocate((__int64)v53);
        std::vector<enum gsl::byte>::_Tidy(v60);
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v59,
          v59);
        std::string::_Tidy_deallocate(v58);
        std::string::_Tidy_deallocate(v57);
      }
    }
    *(_WORD *)(a1 + 40) = 1;
LABEL_38:
    std::wstring::_Tidy_deallocate((__int64)v53);
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v56);
LABEL_28:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(*v2, v41);
    if ( v41 )
      Concurrency::details::_RefCounter::_Release(v41);
    v41 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v61);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v49);
    v48 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator()(
      &p_CurrentThreadCycleTime,
      v30,
      v31,
      v32);
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException(v33);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x91,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v38);
    *(_WORD *)(v45 + 40) = 1;
    v2 = v46;
  }
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)v2);
}
