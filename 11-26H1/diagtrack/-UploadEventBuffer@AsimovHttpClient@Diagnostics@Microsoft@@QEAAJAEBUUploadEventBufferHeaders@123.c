/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@44@Z @ 0x180004784 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D9D4 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x1800FB4C0 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x1800FC148 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18011C848 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011E908 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18011F4F4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18011F76C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x18013C3D8 (--0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcanc.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013C514 (--1-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPool.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801533AC (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x180175A68 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017C5C4 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18017E858 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?get_token@cancellation_token_source@Concurrency@@QEBA?AVcancellation_token@2@XZ @ 0x18018B590 (-get_token@cancellation_token_source@Concurrency@@QEBA-AVcancellation_token@2@XZ.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18018FE84 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAA_NXZ @ 0x18023FCC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@det.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180313A04 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        __int64 a4,
        int a5,
        Concurrency::cancellation_token *a6,
        _QWORD *a7)
{
  __int64 v10; // rdi
  ULONGLONG v11; // rdi
  _FILETIME FileTimeAsULL; // rax
  _WORD *v14; // rax
  wchar_t *v15; // rax
  _QWORD *ClientVersionString; // rax
  volatile signed __int32 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  char *v41; // rcx
  _CONTEXT *v42; // rdi
  __int64 v43; // rdi
  __int128 v44; // xmm6
  _QWORD *v45; // rcx
  __int128 v46; // xmm7
  __int128 v47; // xmm8
  __int128 v48; // xmm9
  _QWORD *v49; // rax
  char v50; // r8
  int v51; // r9d
  int v52; // edi
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  __int64 v56; // r8
  __int64 v57; // r8
  __int64 v58; // r9
  const wchar_t *v59; // rcx
  const wchar_t *v60; // rcx
  __int64 v61; // rcx
  _QWORD *v62; // rax
  int v63; // edx
  __int128 pv; // [rsp+90h] [rbp-338h] BYREF
  int v65; // [rsp+A0h] [rbp-328h] BYREF
  char v66; // [rsp+A4h] [rbp-324h]
  __int128 v67; // [rsp+B0h] [rbp-318h] BYREF
  Concurrency::details::_RefCounter *v68[2]; // [rsp+C0h] [rbp-308h] BYREF
  __int128 v69; // [rsp+D0h] [rbp-2F8h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-2E8h] BYREF
  void *v71; // [rsp+E8h] [rbp-2E0h] BYREF
  std::_Ref_count_base *v72[2]; // [rsp+F0h] [rbp-2D8h] BYREF
  int v73; // [rsp+100h] [rbp-2C8h]
  int v74; // [rsp+104h] [rbp-2C4h]
  int v75; // [rsp+108h] [rbp-2C0h]
  int v76; // [rsp+10Ch] [rbp-2BCh]
  __int128 v77; // [rsp+110h] [rbp-2B8h] BYREF
  _QWORD *v78; // [rsp+120h] [rbp-2A8h]
  Concurrency::cancellation_token *v79; // [rsp+128h] [rbp-2A0h]
  __int128 v80; // [rsp+130h] [rbp-298h] BYREF
  struct Concurrency::details::_CancellationTokenRegistration *v81; // [rsp+140h] [rbp-288h] BYREF
  _BYTE v82[24]; // [rsp+148h] [rbp-280h] BYREF
  __int128 v83; // [rsp+160h] [rbp-268h] BYREF
  __int128 v84; // [rsp+170h] [rbp-258h] BYREF
  __int128 v85; // [rsp+180h] [rbp-248h] BYREF
  __int64 v86; // [rsp+190h] [rbp-238h] BYREF
  __int64 v87; // [rsp+1A0h] [rbp-228h] BYREF
  __int64 v88; // [rsp+1B0h] [rbp-218h] BYREF
  __int64 v89; // [rsp+1C0h] [rbp-208h] BYREF
  __int64 v90; // [rsp+1D0h] [rbp-1F8h] BYREF
  _QWORD Src[4]; // [rsp+1E0h] [rbp-1E8h] BYREF
  _OWORD v92[2]; // [rsp+200h] [rbp-1C8h] BYREF
  _QWORD v93[4]; // [rsp+220h] [rbp-1A8h] BYREF
  _BYTE v94[224]; // [rsp+240h] [rbp-188h] BYREF
  wchar_t v95[21]; // [rsp+320h] [rbp-A8h] BYREF
  _WORD v96[3]; // [rsp+34Ah] [rbp-7Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+0h]

  v70 = a4;
  v79 = a6;
  v78 = a7;
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4096LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_180407E02);
  v10 = 17LL;
  if ( a3 == 1 )
    v10 = 18LL;
  v11 = a1[v10];
  if ( v11 <= GetTickCount64() )
  {
    std::wstring::wstring((__int64)Src, a1 + 13);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v96, *(_QWORD *)&FileTimeAsULL);
    std::wstring::wstring(v93, v14, v96);
    pv = *(_OWORD *)std::wstring::operator std::wstring_view(v93, &v69);
    v15 = Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(v95, &pv);
    v67 = *(_OWORD *)std::wstring::operator std::wstring_view(v15, &v80);
    *(_QWORD *)&pv = L"Upload-Time";
    *((_QWORD *)&pv + 1) = 11LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    std::wstring::_Tidy_deallocate((__int64)v95);
    v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 4, &v69);
    *(_QWORD *)&pv = L"Reliability-Mode";
    *((_QWORD *)&pv + 1) = 16LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    ClientVersionString = (_QWORD *)Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString((__int64)v95);
    v67 = *(_OWORD *)std::wstring::operator std::wstring_view(ClientVersionString, &v69);
    *(_QWORD *)&pv = L"Client-Version";
    *((_QWORD *)&pv + 1) = 14LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    std::wstring::_Tidy_deallocate((__int64)v95);
    v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 8, &v69);
    *(_QWORD *)&pv = L"ApiKey";
    *((_QWORD *)&pv + 1) = 6LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    if ( a2[2] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, &v69);
      *(_QWORD *)&pv = L"AuthMsaDeviceTicket";
      *((_QWORD *)&pv + 1) = 19LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    if ( a2[18] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 16, &v69);
      *(_QWORD *)&pv = L"AuthXToken";
      *((_QWORD *)&pv + 1) = 10LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    if ( a2[14] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 12, &v69);
      *(_QWORD *)&pv = L"Tickets";
      *((_QWORD *)&pv + 1) = 7LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    if ( a2[22] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 20, &v69);
      *(_QWORD *)&pv = L"Aad-Token";
      *((_QWORD *)&pv + 1) = 9LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    if ( a2[26] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 24, &v69);
      *(_QWORD *)&pv = L"AadDeviceToken";
      *((_QWORD *)&pv + 1) = 14LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    if ( a2[30] )
    {
      v67 = *(_OWORD *)std::wstring::operator std::wstring_view(a2 + 28, &v69);
      *(_QWORD *)&pv = L"Custom-Request-Field";
      *((_QWORD *)&pv + 1) = 20LL;
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(Src, &pv, &v67);
    }
    v17 = *(volatile signed __int32 **)a6;
    if ( *(_QWORD *)a6 )
      _InterlockedIncrement(v17 + 2);
    v68[0] = (Concurrency::details::_RefCounter *)v17;
    Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(&v81, v68);
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v18,
                           v19,
                           v20);
    v66 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
    *(_OWORD *)v72 = 0LL;
    v65 = 60000;
    *(_QWORD *)&pv = L"UploadResolveTimeout";
    *((_QWORD *)&pv + 1) = 20LL;
    v22 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v94, &v65, &pv, 0);
    v73 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v22);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
      v23,
      v24,
      v25);
    v65 = 60000;
    *(_QWORD *)&pv = L"UploadConnectTimeout";
    *((_QWORD *)&pv + 1) = 20LL;
    v26 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v94, &v65, &pv, 0);
    v74 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v26);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
      v27,
      v28,
      v29);
    v65 = 30000;
    *(_QWORD *)&pv = L"UploadSendTimeout";
    *((_QWORD *)&pv + 1) = 17LL;
    v30 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v94, &v65, &pv, 0);
    v75 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v30);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
      v31,
      v32,
      v33);
    v65 = 30000;
    *(_QWORD *)&pv = L"UploadReceiveTimeout";
    *((_QWORD *)&pv + 1) = 20LL;
    v34 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v94, &v65, &pv, 0);
    v76 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v34);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
      v35,
      v36,
      v37);
    v92[0] = 0LL;
    v92[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v92[0]) = 0;
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      v41 = (char *)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v38,
                      v39,
                      v40)
          + 696;
      Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(v41, (__int64)v95);
      std::wstring::operator=((__int64)v92, (__int64)v95);
      std::wstring::_Tidy_deallocate((__int64)v95);
    }
    Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(&v71, v38, v39, v40);
    v42 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
    RtlCaptureContext(v42);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v69, 600000, 4u, (const char *)v42);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::GetImpl'::`2'::impl) )
    {
      if ( Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        std::_Mutex_base::lock((std::_Mutex_base *)&unk_180488238);
        v43 = qword_180488288;
        _Mtx_unlock((_Mtx_t)&unk_180488238);
        if ( v43 )
        {
          if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4096LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1804793B8,
              byte_180407D3A);
        }
      }
    }
    Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage(
      (PTP_TIMER *)&pv,
      (struct Concurrency::cancellation_token_source *)v82);
    Concurrency::cancellation_token_source::get_token((__int64 *)pv, (__int64 *)v68);
    v44 = *(_OWORD *)std::wstring::operator std::wstring_view(&qword_1804877C8, &v86);
    v46 = *(_OWORD *)std::wstring::operator std::wstring_view(v45, &v87);
    v47 = *(_OWORD *)std::wstring::operator std::wstring_view(v92, &v88);
    v48 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v89);
    v67 = *(_OWORD *)&off_1803A9D20;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v67);
    v49 = std::wstring::operator std::wstring_view(a1 + 5, &v90);
    v67 = v44;
    v77 = v46;
    v83 = v47;
    v84 = v48;
    v85 = *(_OWORD *)v49;
    v80 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 9, v95);
    LOBYTE(v51) = a3;
    v52 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
            (int)a1 + 1976,
            (unsigned int)&v80,
            (unsigned int)&v85,
            v51,
            v50 ^ 1u,
            1,
            (__int64)&v84,
            v70,
            (__int64)&v83);
    Concurrency::cancellation_token::_Clear(v68);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)&pv + 1);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v69);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v53,
        v54,
        v55);
      v69 = *(_OWORD *)std::wstring::operator std::wstring_view(v92, v95);
      Microsoft::Diagnostics::ProxyConfig::Update(v56 + 696, (__int64)&v69, v52);
    }
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4096LL) )
    {
      v65 = v52;
      LODWORD(v70) = a5;
      if ( v72[0] )
      {
        v59 = (const wchar_t *)((char *)v72[0] + 32);
        if ( *((_QWORD *)v72[0] + 7) > 0xFuLL )
          v59 = *(const wchar_t **)v59;
      }
      else
      {
        v59 = &word_1803C3D89;
      }
      *(_QWORD *)&v77 = v59;
      if ( v72[0] )
      {
        v60 = (const wchar_t *)v72[0];
        if ( *((_QWORD *)v72[0] + 3) > 7uLL )
          v60 = *(const wchar_t **)v72[0];
      }
      else
      {
        v60 = &::Src;
      }
      *(_QWORD *)&v67 = v60;
      if ( v72[0] )
        v61 = *((unsigned int *)v72[0] + 16);
      else
        v61 = 0LL;
      LODWORD(v68[0]) = v61;
      v62 = Src;
      if ( Src[3] > 7uLL )
        v62 = (_QWORD *)Src[0];
      *(_QWORD *)&pv = v62;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v61,
        (__int64)&unk_180407CC1,
        v57,
        v58,
        (const wchar_t **)&pv,
        (__int64)v68,
        (const wchar_t **)&v67,
        (const wchar_t **)&v77,
        (__int64)&v70,
        (__int64)&v65);
    }
    if ( v52 >= 0 )
    {
      v63 = *((_DWORD *)v72[0] + 26);
      if ( v63 )
        Microsoft::Diagnostics::AsimovHttpClient::Backoff((__int64)a1, 1, 0, 1, v63);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v78, v72);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v71);
      std::wstring::_Tidy_deallocate((__int64)v92);
      if ( v72[1] )
        std::_Ref_count_base::_Decref(v72[1]);
      Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v81);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)Src);
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a6);
      return 0LL;
    }
    else
    {
      Microsoft::Diagnostics::AsimovHttpClient::Backoff((__int64)a1, a3, 1, v66, 0);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v71);
      std::wstring::_Tidy_deallocate((__int64)v92);
      if ( v72[1] )
        std::_Ref_count_base::_Decref(v72[1]);
      Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v81);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)Src);
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)a6);
      return (unsigned int)v52;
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
