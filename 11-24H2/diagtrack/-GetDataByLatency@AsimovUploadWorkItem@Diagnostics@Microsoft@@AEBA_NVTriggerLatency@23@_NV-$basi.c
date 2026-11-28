/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180135D9C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800B8340 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x180003D10 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8DF8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C7710 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F5C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8648 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2028 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180133788 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801348FC (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180134968 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator() @ 0x1801361DC (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_1_--operator().c)
 *     ??1?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E3270 (--1-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E38CC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  char v7; // r10
  Microsoft::Diagnostics::Tenant **v9; // r15
  __int64 v10; // r14
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  Microsoft::Diagnostics::Tenant *v12; // rdi
  Microsoft::Diagnostics::Tenant *v13; // rbx
  __int64 v14; // r8
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v17; // r8
  char v18; // r8
  __int64 v19; // r9
  char v20; // bl
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // bl
  Microsoft::Diagnostics::BandwidthMonitor *v29; // rcx
  __int64 ***v30; // rax
  char v31; // [rsp+48h] [rbp-C0h] BYREF
  char v32; // [rsp+49h] [rbp-BFh] BYREF
  char v33; // [rsp+4Ah] [rbp-BEh] BYREF
  char v34; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  _QWORD v37[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v38; // [rsp+88h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-78h]
  __int128 v40; // [rsp+A0h] [rbp-68h]
  __int128 v41; // [rsp+B0h] [rbp-58h]
  __m128i v42; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+D8h] [rbp-30h] BYREF
  __int128 v44; // [rsp+E0h] [rbp-28h]
  __int128 v45; // [rsp+F0h] [rbp-18h]
  __int128 v46; // [rsp+100h] [rbp-8h]
  __int64 (__fastcall ***v47)(); // [rsp+110h] [rbp+8h]
  _BYTE v48[88]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v49; // [rsp+170h] [rbp+68h]
  __int64 v50; // [rsp+178h] [rbp+70h]
  char v51; // [rsp+199h] [rbp+91h]
  char v52; // [rsp+1A0h] [rbp+98h]
  char v53; // [rsp+1F0h] [rbp+E8h] BYREF
  char v54; // [rsp+1F8h] [rbp+F0h] BYREF

  v54 = a3;
  v53 = a2;
  v7 = a3;
  if ( !(_BYTE)a3 && *(_QWORD *)(a4 + 8) )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  v31 = 0;
  v37[0] = &v31;
  v9 = a6;
  v37[1] = a6;
  v37[2] = &v53;
  v37[3] = &v54;
  v10 = a5;
  v37[4] = a5;
  v38 = 1;
  if ( !(_BYTE)a3
    || !*(_QWORD *)(a4 + 8)
    || std::_Traits_equal<std::char_traits<wchar_t>>(*(_QWORD *)a4, *(_QWORD *)(a4 + 8), L"P-WDATP", 7LL) )
  {
    v35 = 0LL;
    if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
    {
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        (const char *)a4);
      v42 = *(__m128i *)&off_180387DA8;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, &v42, &v35) >= 0 )
      {
        v12 = v35;
        v13 = (Microsoft::Diagnostics::Tenant *)((char *)v35 + 8);
        v35 = v13;
        std::_Mutex_base::lock(v13);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          LOBYTE(v14) = v53;
          (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v12 + 8) + 8LL))(
            *((_QWORD *)v12 + 8),
            v48,
            v14);
          if ( v52 && (v54 || Microsoft::Diagnostics::Tenant::CanUpload(v12, v50 - v49)) )
          {
            *v9 = v12;
            Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v48);
            v31 = 1;
            std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v48);
            _Mtx_unlock(v13);
            v38 = 0;
            Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v37);
            return 1;
          }
          std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v48);
        }
        _Mtx_unlock(v13);
      }
      v7 = v54;
    }
  }
  if ( !v7 || !*(_QWORD *)(a4 + 8) )
  {
    EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   (const char *)a4);
    LOBYTE(v17) = v53;
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _BYTE *, __int64))(*(_QWORD *)EventStore + 8LL))(
      EventStore,
      v48,
      v17);
    if ( v52 )
    {
      v20 = v51;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
        1u,
        v18,
        v19);
      if ( v20 && v20 != 3
        || (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v35, 0) & 0x1000) != 0
        || (EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v21,
                               v22,
                               v23),
            Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData)) )
      {
        v29 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                                                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                        v21,
                                                                        v22,
                                                                        v23)
                                                          + 40);
        if ( !v29 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v29, v50 - v49) )
        {
          Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v48);
          v31 = 1;
          std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v48);
          v38 = 0;
          Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v37);
          return 1;
        }
      }
      else if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 4128LL) )
      {
        v32 = v20;
        v35 = *(Microsoft::Diagnostics::Tenant **)a4;
        LOWORD(v36) = 2 * *(_WORD *)(a4 + 8);
        v33 = v54;
        v34 = v53;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v25,
          (__int64)&unk_1803F8AF4,
          v26,
          v27,
          (__int64)&v34,
          (__int64)&v33,
          (__int64 *)&v35,
          (__int64)&v32);
      }
    }
    std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v48);
  }
  if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    v30 = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         (const char *)a4);
    *(_QWORD *)&v39 = a1;
    BYTE8(v39) = v53;
    BYTE9(v39) = v54;
    *(_QWORD *)&v40 = a4;
    *((_QWORD *)&v40 + 1) = v10;
    *(_QWORD *)&v41 = v9;
    *((_QWORD *)&v41 + 1) = &v31;
    v43 = off_1803931F8;
    v44 = v39;
    v45 = v40;
    v46 = v41;
    v47 = &v43;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(v30, (__int64)&v43);
  }
  v28 = v31;
  v38 = 0;
  Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v37);
  return v28;
}
