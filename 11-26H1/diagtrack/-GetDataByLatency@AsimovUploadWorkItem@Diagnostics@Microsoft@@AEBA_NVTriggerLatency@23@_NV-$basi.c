/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18011891C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180117970 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x180004280 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800C8760 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180116DC8 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117510 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180118598 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator() @ 0x180119A5C (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_1_--operator().c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18013A420 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180177084 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801771B4 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18023D59C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v6; // bl
  Microsoft::Diagnostics::LifetimeManager *v7; // rdi
  __int64 v8; // r14
  Microsoft::Diagnostics::Tenant **v9; // r15
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v17; // rcx
  char v19; // bl
  __int64 **TenantManager; // rax
  Microsoft::Diagnostics::Tenant *v21; // rdi
  Microsoft::Diagnostics::Tenant *v22; // rbx
  __int64 v23; // r8
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 ***v28; // rax
  char v29; // [rsp+48h] [rbp-C0h] BYREF
  char v30; // [rsp+49h] [rbp-BFh] BYREF
  char v31; // [rsp+4Ah] [rbp-BEh] BYREF
  char v32; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h]
  _QWORD v35[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-78h]
  __int128 v38; // [rsp+A0h] [rbp-68h]
  __int128 v39; // [rsp+B0h] [rbp-58h]
  __m128i v40; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall **v41)(); // [rsp+D8h] [rbp-30h] BYREF
  __int128 v42; // [rsp+E0h] [rbp-28h]
  __int128 v43; // [rsp+F0h] [rbp-18h]
  __int128 v44; // [rsp+100h] [rbp-8h]
  __int64 (__fastcall ***v45)(); // [rsp+110h] [rbp+8h]
  _BYTE v46[88]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v47; // [rsp+170h] [rbp+68h]
  __int64 v48; // [rsp+178h] [rbp+70h]
  char v49; // [rsp+199h] [rbp+91h]
  char v50; // [rsp+1A0h] [rbp+98h]
  char v51; // [rsp+1F0h] [rbp+E8h] BYREF
  char v52; // [rsp+1F8h] [rbp+F0h] BYREF

  v52 = a3;
  v51 = a2;
  if ( !(_BYTE)a3 && *(_QWORD *)(a4 + 8) )
  {
    _o_terminate(a1);
    goto LABEL_15;
  }
  v29 = 0;
  v35[0] = &v29;
  v9 = a6;
  v35[1] = a6;
  v35[2] = &v51;
  v35[3] = &v52;
  v8 = a5;
  v35[4] = a5;
  v36 = 1;
  v7 = (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager;
  if ( (_BYTE)a3 && *(_QWORD *)(a4 + 8) )
  {
    if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
            *(const wchar_t **)a4,
            *(_QWORD *)(a4 + 8),
            L"P-WDATP",
            _mm_srli_si128(*(__m128i *)&off_180393C40, 8).m128i_i64[0]) )
    {
LABEL_27:
      LOBYTE(a3) = v52;
      goto LABEL_5;
    }
    LOBYTE(a3) = v52;
  }
  v33 = 0LL;
  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v40 = *(__m128i *)&off_180393C40;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v40, &v33) >= 0 )
    {
      v21 = v33;
      v22 = (Microsoft::Diagnostics::Tenant *)((char *)v33 + 8);
      v33 = v22;
      std::_Mutex_base::lock(v22);
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v21 + 40LL))(v21) )
      {
        LOBYTE(v23) = v51;
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v21 + 14) + 8LL))(
          *((_QWORD *)v21 + 14),
          v46,
          v23);
        if ( v50 && (v52 || Microsoft::Diagnostics::Tenant::CanUpload(v21, v48 - v47)) )
        {
          *v9 = v21;
          Microsoft::Diagnostics::ReadResult::operator=(v8, (__int64)v46);
          v29 = 1;
          if ( v50 )
            Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v46);
          _Mtx_unlock(v22);
          v36 = 0;
          Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v35);
          return 1;
        }
        std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v46);
      }
      _Mtx_unlock(v22);
      v7 = (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager;
    }
    goto LABEL_27;
  }
LABEL_5:
  if ( !(_BYTE)a3 || !*(_QWORD *)(a4 + 8) )
  {
    EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   (const char *)a4);
    LOBYTE(v13) = v51;
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _BYTE *, __int64))(*(_QWORD *)EventStore + 8LL))(
      EventStore,
      v46,
      v13);
    if ( !v50 )
      goto LABEL_17;
    v6 = v49;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
    if ( !v6 )
    {
LABEL_8:
      if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v7, (int *)&v33, 0) & 0x1000) == 0 )
      {
        EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(v7);
        if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData) )
        {
          if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4128LL) )
          {
            v30 = v6;
            v33 = *(Microsoft::Diagnostics::Tenant **)a4;
            LOWORD(v34) = 2 * *(_WORD *)(a4 + 8);
            v31 = v52;
            v32 = v51;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
              v25,
              (__int64)&unk_180407800,
              v26,
              v27,
              (__int64)&v32,
              (__int64)&v31,
              (__int64 *)&v33,
              (__int64)&v30);
          }
          goto LABEL_17;
        }
      }
LABEL_9:
      v17 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                                                                      v7,
                                                                      v14,
                                                                      v15,
                                                                      v16)
                                                        + 58);
      if ( !v17 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v17, v48 - v47) )
      {
        Microsoft::Diagnostics::ReadResult::operator=(v8, (__int64)v46);
        v29 = 1;
        if ( v50 )
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v46);
        v36 = 0;
        Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v35);
        return 1;
      }
LABEL_17:
      if ( v50 )
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v46);
      goto LABEL_19;
    }
LABEL_15:
    if ( v6 != 3 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_19:
  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    v28 = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(v7);
    *(_QWORD *)&v37 = a1;
    BYTE8(v37) = v51;
    BYTE9(v37) = v52;
    *(_QWORD *)&v38 = a4;
    *((_QWORD *)&v38 + 1) = v8;
    *(_QWORD *)&v39 = v9;
    *((_QWORD *)&v39 + 1) = &v29;
    v41 = off_180396AA8;
    v42 = v37;
    v43 = v38;
    v44 = v39;
    v45 = &v41;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(v28, (__int64)&v41);
  }
  v19 = v29;
  v36 = 0;
  Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(v35);
  return v19;
}
