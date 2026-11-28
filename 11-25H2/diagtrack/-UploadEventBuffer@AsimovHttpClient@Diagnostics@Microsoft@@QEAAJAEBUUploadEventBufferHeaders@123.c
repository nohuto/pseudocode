/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@44@Z @ 0x180004230 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18001A14C (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299D4 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B31C0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1800B8E78 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x1800EA51C (--0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcanc.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6000 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180105010 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012A9F0 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?get_token@cancellation_token_source@Concurrency@@QEBA?AVcancellation_token@2@XZ @ 0x180137554 (-get_token@cancellation_token_source@Concurrency@@QEBA-AVcancellation_token@2@XZ.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180143000 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18015C8F4 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAA_NXZ @ 0x1801E8190 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@det.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802F0EC4 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        _QWORD *a2,
        char a3,
        __int64 a4,
        int a5,
        Concurrency::cancellation_token *a6,
        _QWORD *a7)
{
  __int64 v10; // rcx
  ULONGLONG v11; // r15
  unsigned __int64 FileTimeAsULL; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 ClientVersionString; // rax
  volatile signed __int32 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  char *v43; // rcx
  _CONTEXT *v44; // rdi
  __int64 v45; // rdi
  __int64 v46; // rcx
  __int128 v47; // xmm6
  __int64 v48; // rcx
  __int128 v49; // xmm7
  __int128 v50; // xmm8
  __int128 v51; // xmm9
  _QWORD *v52; // rax
  char v53; // r9
  int v54; // r9d
  int v55; // r15d
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // rdx
  __int64 v60; // r8
  const char *v61; // r9
  __int64 v62; // r9
  std::_Ref_count_base *v63; // rdi
  const wchar_t *v64; // rax
  const WCHAR *v65; // rax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  int v70; // edx
  char v71; // [rsp+20h] [rbp-928h]
  char v72; // [rsp+90h] [rbp-8B8h]
  int v73; // [rsp+94h] [rbp-8B4h] BYREF
  int v74; // [rsp+98h] [rbp-8B0h] BYREF
  int v75; // [rsp+9Ch] [rbp-8ACh] BYREF
  int v76; // [rsp+A0h] [rbp-8A8h] BYREF
  int v77; // [rsp+A4h] [rbp-8A4h] BYREF
  int v78; // [rsp+A8h] [rbp-8A0h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-898h] BYREF
  void *v80; // [rsp+B8h] [rbp-890h] BYREF
  std::_Ref_count_base *v81[2]; // [rsp+C0h] [rbp-888h] BYREF
  Concurrency::details::_CancellationTokenState *v82; // [rsp+D0h] [rbp-878h] BYREF
  Concurrency::details::_RefCounter *v83; // [rsp+D8h] [rbp-870h] BYREF
  const WCHAR *v84; // [rsp+E0h] [rbp-868h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-858h] BYREF
  __int128 v86; // [rsp+100h] [rbp-848h] BYREF
  int v87; // [rsp+110h] [rbp-838h]
  int v88; // [rsp+114h] [rbp-834h]
  int v89; // [rsp+118h] [rbp-830h]
  int v90; // [rsp+11Ch] [rbp-82Ch]
  void *v91; // [rsp+120h] [rbp-828h]
  _QWORD *v92; // [rsp+128h] [rbp-820h]
  Concurrency::cancellation_token *v93; // [rsp+130h] [rbp-818h]
  __int128 v94; // [rsp+140h] [rbp-808h] BYREF
  __int128 v95; // [rsp+150h] [rbp-7F8h]
  __int128 v96; // [rsp+160h] [rbp-7E8h]
  __int128 v97; // [rsp+170h] [rbp-7D8h]
  __int128 v98; // [rsp+180h] [rbp-7C8h]
  __int128 v99; // [rsp+190h] [rbp-7B8h]
  __int128 v100; // [rsp+1A0h] [rbp-7A8h]
  __int128 v101; // [rsp+1B0h] [rbp-798h]
  __int128 v102; // [rsp+1C0h] [rbp-788h]
  __int128 v103; // [rsp+1D0h] [rbp-778h]
  __int128 v104; // [rsp+1E0h] [rbp-768h]
  __int128 v105; // [rsp+1F0h] [rbp-758h]
  __int128 v106; // [rsp+200h] [rbp-748h]
  __int64 *pv; // [rsp+210h] [rbp-738h] BYREF
  PTP_TIMER pti; // [rsp+218h] [rbp-730h]
  struct Concurrency::details::_CancellationTokenRegistration *v109; // [rsp+220h] [rbp-728h] BYREF
  _BYTE v110[24]; // [rsp+228h] [rbp-720h] BYREF
  __int128 v111; // [rsp+240h] [rbp-708h] BYREF
  __int128 v112; // [rsp+250h] [rbp-6F8h] BYREF
  __int128 v113; // [rsp+260h] [rbp-6E8h] BYREF
  __int128 v114; // [rsp+270h] [rbp-6D8h] BYREF
  __int128 v115; // [rsp+280h] [rbp-6C8h] BYREF
  __int128 v116; // [rsp+290h] [rbp-6B8h] BYREF
  __int128 v117; // [rsp+2A0h] [rbp-6A8h] BYREF
  __int128 v118; // [rsp+2B0h] [rbp-698h] BYREF
  __int128 v119; // [rsp+2C0h] [rbp-688h] BYREF
  __int128 v120; // [rsp+2D0h] [rbp-678h] BYREF
  __int128 v121; // [rsp+2E0h] [rbp-668h] BYREF
  __int128 v122; // [rsp+2F0h] [rbp-658h] BYREF
  __int128 v123; // [rsp+300h] [rbp-648h] BYREF
  __int128 v124; // [rsp+310h] [rbp-638h] BYREF
  __int128 v125; // [rsp+320h] [rbp-628h] BYREF
  __int128 v126; // [rsp+330h] [rbp-618h] BYREF
  __int128 v127; // [rsp+340h] [rbp-608h] BYREF
  __int128 v128; // [rsp+350h] [rbp-5F8h] BYREF
  _OWORD v129[5]; // [rsp+360h] [rbp-5E8h] BYREF
  __int128 v130[3]; // [rsp+3B0h] [rbp-598h] BYREF
  __int128 v131; // [rsp+3E0h] [rbp-568h] BYREF
  __int128 v132; // [rsp+3F0h] [rbp-558h] BYREF
  __int128 v133; // [rsp+400h] [rbp-548h] BYREF
  __int128 v134; // [rsp+410h] [rbp-538h] BYREF
  _BYTE v135[16]; // [rsp+420h] [rbp-528h] BYREF
  __int128 v136; // [rsp+440h] [rbp-508h] BYREF
  _QWORD v137[4]; // [rsp+550h] [rbp-3F8h] BYREF
  _OWORD v138[2]; // [rsp+570h] [rbp-3D8h] BYREF
  _BYTE v139[32]; // [rsp+590h] [rbp-3B8h] BYREF
  WCHAR v140[16]; // [rsp+5B0h] [rbp-398h] BYREF
  _BYTE v141[32]; // [rsp+5D0h] [rbp-378h] BYREF
  _BYTE v142[32]; // [rsp+5F0h] [rbp-358h] BYREF
  _BYTE v143[176]; // [rsp+610h] [rbp-338h] BYREF
  _BYTE v144[176]; // [rsp+6C0h] [rbp-288h] BYREF
  _BYTE v145[176]; // [rsp+770h] [rbp-1D8h] BYREF
  _BYTE v146[176]; // [rsp+820h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+948h] [rbp+0h]

  v79 = a4;
  v93 = a6;
  v92 = a7;
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v10,
      byte_1803F7441);
  if ( a3 == 1 )
    v11 = *(_QWORD *)(a1 + 144);
  else
    v11 = *(_QWORD *)(a1 + 136);
  if ( v11 <= GetTickCount64() )
  {
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v137, a1 + 104);
    FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    std::to_wstring((__int64)v139, FileTimeAsULL);
    v129[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v139);
    v14 = Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601((__int64)v141, v129);
    *(_QWORD *)&v86 = L"Upload-Time";
    *((_QWORD *)&v86 + 1) = 11LL;
    v136 = *(_OWORD *)std::wstring::operator std::wstring_view(v14);
    v111 = v86;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v111, &v136);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v141);
    *(_QWORD *)&v85 = L"Reliability-Mode";
    *((_QWORD *)&v85 + 1) = 16LL;
    v112 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 4));
    v113 = v85;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v113, &v112);
    ClientVersionString = Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString(
                            (__int64)v142,
                            v15,
                            v16,
                            v17);
    *(_QWORD *)&v95 = L"Client-Version";
    *((_QWORD *)&v95 + 1) = 14LL;
    v114 = *(_OWORD *)std::wstring::operator std::wstring_view(ClientVersionString);
    v115 = v95;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v115, &v114);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v142);
    *(_QWORD *)&v96 = L"ApiKey";
    *((_QWORD *)&v96 + 1) = 6LL;
    v116 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 8));
    v117 = v96;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v117, &v116);
    if ( a2[2] )
    {
      *(_QWORD *)&v97 = L"AuthMsaDeviceTicket";
      *((_QWORD *)&v97 + 1) = 19LL;
      v118 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2);
      v119 = v97;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v119, &v118);
    }
    if ( a2[18] )
    {
      *(_QWORD *)&v98 = L"AuthXToken";
      *((_QWORD *)&v98 + 1) = 10LL;
      v120 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 16));
      v121 = v98;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v121, &v120);
    }
    if ( a2[14] )
    {
      *(_QWORD *)&v99 = L"Tickets";
      *((_QWORD *)&v99 + 1) = 7LL;
      v122 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 12));
      v123 = v99;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v123, &v122);
    }
    if ( a2[22] )
    {
      *(_QWORD *)&v100 = L"Aad-Token";
      *((_QWORD *)&v100 + 1) = 9LL;
      v124 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 20));
      v125 = v100;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v125, &v124);
    }
    if ( a2[26] )
    {
      *(_QWORD *)&v101 = L"AadDeviceToken";
      *((_QWORD *)&v101 + 1) = 14LL;
      v126 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 24));
      v127 = v101;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v127, &v126);
    }
    if ( a2[30] )
    {
      *(_QWORD *)&v102 = L"Custom-Request-Field";
      *((_QWORD *)&v102 + 1) = 20LL;
      v128 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(a2 + 28));
      v94 = v102;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v137, &v94, &v128);
    }
    v19 = *(volatile signed __int32 **)a6;
    if ( *(_QWORD *)a6 )
      _InterlockedIncrement(v19 + 2);
    v82 = (Concurrency::details::_CancellationTokenState *)v19;
    Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(&v109, &v82);
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v20,
                           v21,
                           v22);
    v72 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
    *(_OWORD *)v81 = 0LL;
    *(_QWORD *)&v103 = L"UploadResolveTimeout";
    *((_QWORD *)&v103 + 1) = 20LL;
    v74 = 60000;
    v129[1] = v103;
    v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v143, &v74);
    v87 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v24);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v143,
      v25,
      v26,
      v27);
    *(_QWORD *)&v104 = L"UploadConnectTimeout";
    *((_QWORD *)&v104 + 1) = 20LL;
    v75 = 60000;
    v129[2] = v104;
    v28 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v144, &v75);
    v88 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v28);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v144,
      v29,
      v30,
      v31);
    *(_QWORD *)&v105 = L"UploadSendTimeout";
    *((_QWORD *)&v105 + 1) = 17LL;
    v76 = 30000;
    v129[3] = v105;
    v32 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v145, &v76);
    v89 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v32);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v145,
      v33,
      v34,
      v35);
    *(_QWORD *)&v106 = L"UploadReceiveTimeout";
    *((_QWORD *)&v106 + 1) = 20LL;
    v77 = 30000;
    v129[4] = v106;
    v36 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v146, &v77);
    v90 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v36);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v146,
      v37,
      v38,
      v39);
    v138[0] = 0LL;
    v138[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v138[0]) = 0;
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v43 = (char *)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v40,
                      v41,
                      v42)
          + 456;
      Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(v43, v140);
      std::wstring::operator=((__int64)v138, (__int64)v140);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v140);
    }
    Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(&v80, v40, v41, v42);
    v44 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
    RtlCaptureContext(v44);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v135, 600000, 4u, (const char *)v44);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned __int16)(qword_180473112 - 3) <= 1u )
      {
        std::_Mutex_base::lock((std::_Mutex_base *)&unk_180472F28);
        v45 = qword_180472F48;
        _Mtx_unlock((_Mtx_t)&unk_180472F28);
        if ( v45 )
        {
          if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v46,
              byte_1803F7379);
        }
      }
    }
    Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage(
      (PTP_TIMER *)&pv,
      (struct Concurrency::cancellation_token_source *)v110);
    Concurrency::cancellation_token_source::get_token(pv, (__int64 *)&v83);
    v91 = v80;
    v47 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804707B8);
    v49 = *(_OWORD *)std::wstring::operator std::wstring_view(v48);
    v50 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v138);
    v51 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v137);
    v130[0] = *(_OWORD *)&off_1803994F0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v130);
    v52 = std::wstring::operator std::wstring_view(a1 + 40);
    v130[1] = v47;
    v130[2] = v49;
    v131 = v50;
    v132 = v51;
    v133 = *(_OWORD *)v52;
    v134 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 72);
    v71 = v53 ^ 1;
    LOBYTE(v54) = a3;
    v55 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
            (int)a1 + 1592,
            (unsigned int)&v134,
            (unsigned int)&v133,
            v54,
            v71,
            1,
            (__int64)&v132,
            v79,
            (__int64)&v131);
    Concurrency::cancellation_token::_Clear(&v83);
    if ( pti )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v135,
      v56,
      v57,
      v58);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v59,
        v60,
        v61);
      v94 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v138);
      Microsoft::Diagnostics::ProxyConfig::Update(v62, (__int64)&v94, v55);
    }
    if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 4096LL) )
    {
      v78 = v55;
      LODWORD(v79) = a5;
      v63 = v81[0];
      if ( v81[0] )
        v64 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v81[0] + 32);
      else
        v64 = &unk_1803B3CF7;
      *(_QWORD *)&v85 = v64;
      if ( v63 )
        v65 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v63);
      else
        v65 = &LocaleName;
      *(_QWORD *)&v86 = v65;
      if ( v63 )
        v66 = *((_DWORD *)v63 + 16);
      else
        v66 = 0;
      v73 = v66;
      v84 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v137);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v67,
        (__int64)&unk_1803F7300,
        v68,
        v69,
        &v84,
        (__int64)&v73,
        (const WCHAR **)&v86,
        (const wchar_t **)&v85,
        (__int64)&v79,
        (__int64)&v78);
    }
    if ( v55 >= 0 )
    {
      v70 = *((_DWORD *)v81[0] + 26);
      if ( v70 )
        Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, 1, 0, 1, v70);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v92, v81);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v80);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v138);
      if ( v81[1] )
        std::_Ref_count_base::_Decref(v81[1]);
      Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v109);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v139);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v137);
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a6);
      return 0LL;
    }
    else
    {
      Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, a3, 1, v72, 0);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v80);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v138);
      if ( v81[1] )
        std::_Ref_count_base::_Decref(v81[1]);
      Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v109);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v139);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v137);
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a6);
      return (unsigned int)v55;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      (const char *)0x80070770LL);
    Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a6);
    return 2147944304LL;
  }
}
