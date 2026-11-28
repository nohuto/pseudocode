/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180138150 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F504 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180020244 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x180029B88 (Concurrency--cancellation_token--register_callback__Microsoft--Diagnostics--AsimovUploadWorkItem.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180029CF8 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A1D8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18002A438 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B2A4 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7AE8 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800B7B24 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800B7B24.c)
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1800B8228 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B82C4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800B8340 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x1800B843C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8718 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D0B24 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18012F328 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x18013E210 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCE08 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState **v2; // rsi
  _CONTEXT *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  int v10; // r14d
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 StateForEndpointType; // r15
  __int64 v17; // r14
  char v18; // bl
  ULONGLONG v19; // r14
  ULONGLONG TickCount64; // rax
  unsigned __int64 v21; // r14
  ULONGLONG v22; // r12
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v27; // r9
  char v28; // r14
  Concurrency::details::_CancellationTokenState *v29; // rcx
  Concurrency::details::_CancellationTokenState **v30; // r13
  const char *v31; // r9
  char v32; // al
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  struct Concurrency::details::_CancellationTokenRegistration **v35; // rbx
  char v36; // r15
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // r9
  wil *v40; // rcx
  struct Microsoft::Diagnostics::IEventStore *EventStore; // r9
  __int64 v42; // r8
  Microsoft::Diagnostics::AsimovUploadWorkItem *v43; // rcx
  const char *v44; // r9
  unsigned int v45; // eax
  Concurrency::details::_CancellationTokenState **v46; // [rsp+20h] [rbp-238h]
  char v47; // [rsp+30h] [rbp-228h] BYREF
  char v48; // [rsp+31h] [rbp-227h]
  struct Microsoft::Diagnostics::Tenant *v49; // [rsp+38h] [rbp-220h] BYREF
  Concurrency::details::_RefCounter *v50; // [rsp+40h] [rbp-218h] BYREF
  Concurrency::details::_CancellationTokenState **v51; // [rsp+48h] [rbp-210h]
  Concurrency::details::_RefCounter **v52; // [rsp+50h] [rbp-208h]
  char v53; // [rsp+58h] [rbp-200h]
  Concurrency::details::_CancellationTokenState *v54; // [rsp+60h] [rbp-1F8h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+68h] [rbp-1F0h] BYREF
  __int64 v56; // [rsp+70h] [rbp-1E8h] BYREF
  __int64 v57; // [rsp+78h] [rbp-1E0h]
  Concurrency::details::_CancellationTokenState **v58; // [rsp+80h] [rbp-1D8h]
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+88h] [rbp-1D0h] BYREF
  char v60; // [rsp+90h] [rbp-1C8h]
  __int128 v61; // [rsp+A0h] [rbp-1B8h]
  __int128 v62; // [rsp+C0h] [rbp-198h]
  _BYTE v63[16]; // [rsp+D0h] [rbp-188h] BYREF
  _QWORD v64[2]; // [rsp+E0h] [rbp-178h] BYREF
  unsigned __int64 v65; // [rsp+F0h] [rbp-168h]
  __int64 v66; // [rsp+F8h] [rbp-160h]
  char v67[8]; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v68[4]; // [rsp+108h] [rbp-150h] BYREF
  _QWORD v69[4]; // [rsp+128h] [rbp-130h] BYREF
  char *v70[2]; // [rsp+148h] [rbp-110h] BYREF
  _BYTE v71[56]; // [rsp+158h] [rbp-100h] BYREF
  _BYTE v72[56]; // [rsp+190h] [rbp-C8h] BYREF
  char v73[56]; // [rsp+1C8h] [rbp-90h] BYREF
  char v74[32]; // [rsp+200h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = a2;
  v57 = a1;
  v58 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
  v60 = 1;
  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v63, 1800000, 0, (const char *)v4);
    *(_QWORD *)&v61 = L"AsimovUploader";
    *((_QWORD *)&v61 + 1) = 14LL;
    v62 = v61;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v72,
      qword_180475160);
    v56 = a1;
    Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___(
      v2,
      &v50,
      &v56);
    v30 = v2;
    v51 = v2;
    v35 = &v50;
    v52 = &v50;
    v53 = 1;
    v36 = 0;
    v48 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    while ( 1 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v67);
      v49 = 0LL;
      v47 = 0;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (struct Microsoft::Diagnostics::ReadResult *)v67,
              &v49,
              (struct Microsoft::Diagnostics::NetworkCost *)&v47) )
        break;
      Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(v5, v64, v49, v67);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v64);
      v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
      v9 = *(_QWORD *)(a1 + 112);
      v10 = v65;
      v11 = v65;
      if ( v65 >= v9 )
        v11 = *(_QWORD *)(a1 + 112);
      if ( !(unsigned int)_o__wcsnicmp(v7, v8, v11) && (_DWORD)v9 == v10 )
      {
        if ( v36 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x48,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x87C52306LL,
            (int)v46);
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v12,
                       v14,
                       v15);
        LOBYTE(v42) = 1;
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64, __int64))(*(_QWORD *)EventStore
                                                                                               + 112LL))(
          EventStore,
          2277843718LL,
          v42);
        Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
          v43,
          (const struct Microsoft::Diagnostics::ReadResult *)v67,
          v49,
          v44);
        v36 = 1;
        v48 = 1;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v67);
        v35 = v52;
      }
      else
      {
        LOBYTE(v12) = v71[41];
        StateForEndpointType = Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(v13, v12);
        v17 = *(_QWORD *)(StateForEndpointType + 8);
        v18 = v47;
        if ( v47 == 1 )
          v19 = *(_QWORD *)(v17 + 144);
        else
          v19 = *(_QWORD *)(v17 + 136);
        TickCount64 = GetTickCount64();
        v21 = (v19 - TickCount64) & -(__int64)(TickCount64 < v19);
        if ( v21 > (-(__int64)(*(_BYTE *)(a1 + 1) != 0) & 0xFFFFFFFFFFFB7FA8uLL) + 300000 )
        {
          *(_WORD *)(a1 + 40) = 1;
LABEL_40:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v67);
LABEL_30:
          v35 = v52;
          goto LABEL_31;
        }
        if ( v21 )
          Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v72, 0xFFFFFFFFLL);
        if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 48), v21) )
          goto LABEL_40;
        if ( v21 )
        {
          Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v72);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v67);
        }
        else
        {
          *(_BYTE *)(a1 + 64) = 0;
          v22 = GetTickCount64();
          SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v23,
                                 v24,
                                 v25);
          v28 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
          v29 = *v2;
          if ( *v2 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v29 + 2);
            v30 = v51;
            v18 = v47;
          }
          v54 = v29;
          v46 = &v54;
          LOBYTE(v27) = v18;
          if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
                                  a1,
                                  StateForEndpointType,
                                  v67,
                                  v27) )
          {
            Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
              (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
              (const struct Microsoft::Diagnostics::ReadResult *)v67,
              v28,
              v49);
          }
          else if ( !*(_BYTE *)(a1 + 64) && *(_QWORD *)(*(_QWORD *)(StateForEndpointType + 8) + 136LL) <= v22 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x81,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
              v31);
          }
          GetTickCount64();
          v32 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v64);
          if ( v34 > 0x124F80 )
          {
            *(_WORD *)(a1 + 40) = 1;
            if ( v32 )
              std::wstring::_Deallocate_for_capacity(v33, v64[0], v66);
            v65 = 0LL;
            v66 = 7LL;
            LOWORD(v64[0]) = 0;
            std::vector<unsigned char>::_Tidy((__int64)v71);
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
              v70,
              (__int64)v70);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
            goto LABEL_30;
          }
          if ( v32 )
            std::wstring::_Deallocate_for_capacity(v33, v64[0], v66);
          v65 = 0LL;
          v66 = 7LL;
          LOWORD(v64[0]) = 0;
          std::vector<unsigned char>::_Tidy((__int64)v71);
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
            v70,
            (__int64)v70);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
        }
        v35 = v52;
        v36 = v48;
      }
    }
    *(_WORD *)(a1 + 40) = 0;
    std::wstring::assign((_QWORD *)(a1 + 96), (__int64)&LocaleName, v6);
    std::vector<unsigned char>::_Tidy((__int64)v71);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v70,
      (__int64)v70);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
LABEL_31:
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion((Microsoft::Diagnostics::AsimovUploadWorkItem *)a1);
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(*v30, *v35);
    if ( v50 )
      Concurrency::details::_RefCounter::_Release(v50);
    v50 = 0LL;
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v72, 0xFFFFFFFFLL);
    _Mtx_destroy_in_situ((_Mtx_t)v74);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v73);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v63,
      v37,
      v38,
      v39);
    v60 = 0;
    Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator()(&p_CurrentThreadCycleTime);
  }
  catch ( ... )
  {
    v45 = wil::ResultFromCaughtException(v40);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x92,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v45);
    *(_WORD *)(v57 + 40) = 1;
    v2 = v58;
  }
  Concurrency::cancellation_token::_Clear(v2);
}
