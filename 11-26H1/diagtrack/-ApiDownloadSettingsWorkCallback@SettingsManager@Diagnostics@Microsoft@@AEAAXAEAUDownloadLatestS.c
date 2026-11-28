/*
 * XREFs of ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@X$$V@std@@EEAAXXZ @ 0x180295FA0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-4--EnqueueSettingsDownloadWork@Setting_ea_180295FA0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x1800023A0 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180005548 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8BC (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001EC9C (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011E4C0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154DA8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180172DCC (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18017C154 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3814 (--1-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1-OneSetti.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4B14 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x1801DAD98 (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF900 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x1801E056C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7140 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180258150 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  struct Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  HANDLE *ApiManager; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int Ticket; // eax
  _QWORD *v17; // rax
  _OWORD *v18; // rdx
  __int16 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *appended; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // r8
  const char *v28; // r9
  bool IsEndpointActive; // r15
  __int64 v30; // rcx
  const WCHAR *v31; // rcx
  unsigned __int64 v32; // rsi
  __int64 v33; // rax
  const WCHAR *v34; // rcx
  wil::details::in1diag3 *v35; // rcx
  const WCHAR *v36; // rdx
  const WCHAR *v37; // rcx
  BOOL v38; // eax
  const char *v39; // r9
  const char *v40; // r9
  _QWORD *v41; // rax
  int started; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // eax
  const WCHAR *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v56; // [rsp+50h] [rbp-B0h]
  bool v57[4]; // [rsp+70h] [rbp-90h] BYREF
  int v58[3]; // [rsp+74h] [rbp-8Ch] BYREF
  struct _GUID v59; // [rsp+80h] [rbp-80h] BYREF
  __int128 v60; // [rsp+90h] [rbp-70h] BYREF
  void *v61[2]; // [rsp+A0h] [rbp-60h] BYREF
  const wchar_t *v62; // [rsp+B0h] [rbp-50h] BYREF
  char v63; // [rsp+B9h] [rbp-47h]
  int v64; // [rsp+BCh] [rbp-44h] BYREF
  _FILETIME FileTimeAsULL; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v68; // [rsp+108h] [rbp+8h]
  LPCWSTR lpExistingFileName[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v70; // [rsp+128h] [rbp+28h]
  char v71[32]; // [rsp+130h] [rbp+30h] BYREF
  __int16 Src[24]; // [rsp+150h] [rbp+50h] BYREF
  char v73[6]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 v74; // [rsp+186h] [rbp+86h]
  _QWORD v75[4]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v76[13]; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v77[208]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v63 = 1;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8704LL) )
  {
    v64 = *((unsigned __int8 *)a2 + 65);
    v58[0] = *((unsigned __int8 *)a2 + 64);
    v7 = (_QWORD *)((char *)a2 + 32);
    if ( *((_QWORD *)a2 + 7) > 7uLL )
      v7 = (_QWORD *)*v7;
    v61[0] = v7;
    v8 = a2;
    if ( *((_QWORD *)a2 + 3) > 7uLL )
      v8 = *(struct Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData **)a2;
    *(_QWORD *)&v60 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v4,
      (__int64)&unk_18040BA2E,
      v5,
      v6,
      (const wchar_t **)&v60,
      (const wchar_t **)v61,
      (__int64)v58,
      (__int64)&v64);
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v58, 0) & 4) == 0 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v12,
        byte_18040BAB7);
    *((_DWORD *)a2 + 19) = -2017123067;
    goto LABEL_13;
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  std::wstring::wstring(v71);
  *(struct _GUID *)((char *)this + 616) = *Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v59);
  Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)this + 552, v71, v14, v15);
  if ( Ticket < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)Ticket);
  v17 = std::wstring::operator std::wstring_view((_QWORD *)a2 + 4, &v59);
  *(_QWORD *)&v60 = &::Src;
  *((_QWORD *)&v60 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&::Src, v17);
  *(_OWORD *)v61 = *v18;
  v66[0] = *(_OWORD *)std::wstring::operator std::wstring_view(a2, lpExistingFileName);
  Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
    (__int64)v73,
    v66,
    v61,
    v19,
    2,
    4,
    0,
    0,
    (__int64 *)&v60,
    0,
    0,
    0);
  if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)v73) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    {
      std::wstring::operator std::wstring_view(v76, v61);
      std::wstring::operator std::wstring_view(v76, v66);
      *(_QWORD *)&v60 = *(_QWORD *)&v66[0];
      WORD4(v60) = 2 * LOWORD(v61[1]);
      std::wstring::operator std::wstring_view(v75, &v59);
      std::wstring::operator std::wstring_view(v75, v66);
      v61[0] = *(void **)&v66[0];
      LOWORD(v61[1]) = 2 * *(_WORD *)v59.Data4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
        *(__int64 *)&v66[0],
        (__int64)&unk_18040B9C7,
        v20,
        v21,
        (__int64 *)v61,
        (__int64 *)&v60);
    }
    *((_DWORD *)a2 + 19) = -2147024773;
LABEL_22:
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v73);
    std::wstring::_Tidy_deallocate((__int64)v71);
LABEL_13:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883C0, 0LL, 0LL) )
    {
      ApiManager = (HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v9,
                               v10,
                               v11);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    return;
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  std::wstring::operator std::wstring_view(v75, &v59);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)&v59, v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v25, v26);
  std::wstring::operator std::wstring_view(v76, &v59);
  Microsoft::Diagnostics::WideStringStream::AppendString(v27, (__int128 *)&v59, (__int64)v27, v28);
  v59 = *(struct _GUID *)std::wstring::operator std::wstring_view(Src, lpExistingFileName);
  IsEndpointActive = Microsoft::Diagnostics::SettingsManager::IsEndpointActive((__int64)this, (__int64)&v59);
  Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath((__int64)v73, (__int64)lpFileName);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
  v57[0] = 0;
  if ( IsEndpointActive )
  {
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)v73, 1, 0xFu);
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v30,
        byte_18040B98C);
    std::wstring::operator std::wstring_view(v76, &v59);
    std::wstring::operator std::wstring_view(v75, v66);
    *(_QWORD *)&v60 = &::Src;
    *((_QWORD *)&v60 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      v66,
      (__int128 *)&v59,
      v74,
      2,
      4,
      0,
      0,
      0,
      &v60,
      v56,
      0,
      0);
    v31 = (const WCHAR *)lpFileName;
    if ( v68 > 7 )
      v31 = lpFileName[0];
    if ( GetFileAttributesW(v31) == -1 )
    {
      std::wstring::operator std::wstring_view(lpFileName, &v60);
      v32 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v60, *((__int64 *)&v60 + 1), 0xFFFFFFFFFFFFFFFFuLL, 0x5Cu);
      v33 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v60, *((__int64 *)&v60 + 1), 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
      if ( v32 != -1LL && v33 != -1 && v32 < v33 - 1 )
      {
        std::wstring_view::substr((__int64 *)&v60, v61, v32 + 1, v33 - v32 - 1);
        std::wstring::wstring((__int64)v66, (__int64)L"\\");
        v59 = *(struct _GUID *)&off_1803AA5B0;
        Microsoft::Diagnostics::operator+(lpExistingFileName, (__int64)&v59, v66);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::append(lpExistingFileName, v61[0], (unsigned __int64)v61[1]);
        std::wstring::append(lpExistingFileName, L".xml");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpExistingFileName, 1, 0LL);
        v34 = (const WCHAR *)lpExistingFileName;
        if ( v70 > 7 )
          v34 = lpExistingFileName[0];
        if ( GetFileAttributesW(v34) != -1 )
        {
          v36 = (const WCHAR *)lpFileName;
          if ( v68 > 7 )
            v36 = lpFileName[0];
          v37 = (const WCHAR *)lpExistingFileName;
          if ( v70 > 7 )
            v37 = lpExistingFileName[0];
          v38 = CopyFileW(v37, v36, 0);
          v57[0] = v38;
          v35 = retaddr;
          if ( v38 )
            goto LABEL_43;
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x21D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            v39);
        }
        if ( !v57[0] )
        {
LABEL_45:
          std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
          goto LABEL_46;
        }
LABEL_43:
        v59 = *(struct _GUID *)v61;
        if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(
                                 v35,
                                 &v59) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x223,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            v40);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  v73[1] = 1;
  v73[2] = *((_BYTE *)a2 + 64);
  *(_QWORD *)&v60 = L"ApiManager";
  *((_QWORD *)&v60 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"ApiManager");
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v77,
    qword_180488470,
    &v60);
  v41 = (_QWORD *)((char *)this + 424);
  *((_QWORD *)this + 55) = 0LL;
  if ( *((_QWORD *)this + 56) > 7uLL )
    v41 = (_QWORD *)*v41;
  *(_WORD *)v41 = 0;
  v62 = 0LL;
  started = OneSettingsStartDownloadSession(Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc, &v62);
  *((_DWORD *)a2 + 19) = started;
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)started);
  v45 = *((_DWORD *)a2 + 19);
  if ( v45 >= 0 )
  {
    v45 = Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
            (__int64)this,
            v73,
            v62,
            (unsigned __int64 *)&FileTimeAsULL,
            v71,
            1,
            *(_QWORD *)((char *)a2 + 68),
            v57);
    *((_DWORD *)a2 + 19) = v45;
  }
  if ( v45 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v45);
  if ( !IsEndpointActive )
  {
    v46 = (const WCHAR *)lpFileName;
    if ( v68 > 7 )
      v46 = lpFileName[0];
    if ( GetFileAttributesW(v46) == -1 )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v47,
          byte_18040B8EE);
      std::wstring::operator std::wstring_view(v76, &v59);
      std::wstring::operator std::wstring_view(v75, v66);
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (__int64)this,
        v66,
        (__int128 *)&v59,
        *((_BYTE *)a2 + 65),
        8u);
    }
  }
  v48 = *((unsigned int *)a2 + 19);
  if ( !v57[0] )
  {
    if ( (int)v48 >= 0 )
    {
      *((_DWORD *)a2 + 19) = 1;
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 8704LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v52,
          byte_18040B823);
    }
    else if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 8704LL) )
    {
      v58[0] = v51;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v49,
        (__int64)&unk_18040B929,
        v50,
        v51,
        (__int64)v58);
    }
    wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(&v62);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v77);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    std::wstring::_Tidy_deallocate((__int64)Src);
    goto LABEL_22;
  }
  if ( (int)v48 < 0 && (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 8704LL) )
  {
    v58[0] = v48;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v53,
      (__int64)&unk_18040B7B5,
      v44,
      v48,
      (__int64)v58);
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8704LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v54,
      byte_18040B8AA);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v43,
                      v44,
                      (const char *)v48);
  SetEvent(*((HANDLE *)ScenarioManager + 12));
  wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(&v62);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v77);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)Src);
  Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v73);
  std::wstring::_Tidy_deallocate((__int64)v71);
}
