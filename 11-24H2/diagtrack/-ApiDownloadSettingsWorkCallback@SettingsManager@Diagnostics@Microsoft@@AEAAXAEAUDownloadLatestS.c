/*
 * XREFs of ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180207A0C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@X$$V@std@@EEAAXXZ @ 0x180252610 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-4--EnqueueSettingsDownloadWork@Setting_ea_180252610.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180004FD8 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180012A08 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18002367C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180029CF8 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072280 (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800957D8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180095F34 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC66C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800EC8A8 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012F2F0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18013D2CC (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014E624 (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180153368 (--1-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1-OneSetti.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18017C30C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18017C30C.c)
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017D6D4 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x18018932C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180208878 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?GetSettingsManagerDeviceTicket@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802096DC (-GetSettingsManagerDeviceTicket@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  HANDLE *ApiManager; // rax
  int SettingsManagerDeviceTicket; // eax
  _QWORD *v13; // rax
  __int16 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *appended; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  __int16 *v23; // r9
  bool IsEndpointActive; // r15
  __int64 v25; // rcx
  const WCHAR *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r11
  __int64 v29; // r8
  const WCHAR *v30; // rax
  wil::details::in1diag3 *v31; // rcx
  const WCHAR *v32; // rax
  LPCWSTR v33; // rdx
  BOOL v34; // eax
  const char *v35; // r9
  const char *v36; // r9
  char v37; // al
  int started; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  const WCHAR *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v52; // [rsp+50h] [rbp-B0h]
  bool v53[4]; // [rsp+70h] [rbp-90h] BYREF
  int v54; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  int v56[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h]
  char v59; // [rsp+99h] [rbp-67h]
  int v60; // [rsp+9Ch] [rbp-64h] BYREF
  _DWORD v61[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v63; // [rsp+C0h] [rbp-40h]
  __int128 v64; // [rsp+D0h] [rbp-30h]
  const WCHAR *v65; // [rsp+E0h] [rbp-20h] BYREF
  _FILETIME FileTimeAsULL; // [rsp+E8h] [rbp-18h] BYREF
  int v67[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v68; // [rsp+100h] [rbp+0h]
  __int128 v69; // [rsp+110h] [rbp+10h] BYREF
  __int128 v70; // [rsp+120h] [rbp+20h]
  __int128 v71; // [rsp+130h] [rbp+30h] BYREF
  __int128 v72; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v73[2]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v74; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v75[3]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v76; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v77; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v78[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v79[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v80; // [rsp+230h] [rbp+130h] BYREF
  __int128 v81; // [rsp+240h] [rbp+140h] BYREF
  _OWORD v82[2]; // [rsp+280h] [rbp+180h] BYREF
  int v83[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __m128i si128; // [rsp+2B0h] [rbp+1B0h]
  _QWORD Src[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int16 v86[24]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v87[6]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v88; // [rsp+316h] [rbp+216h]
  _BYTE v89[32]; // [rsp+378h] [rbp+278h] BYREF
  _BYTE v90[104]; // [rsp+398h] [rbp+298h] BYREF
  _BYTE v91[32]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v92[144]; // [rsp+420h] [rbp+320h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v59 = 1;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 8704LL) )
  {
    v60 = *((unsigned __int8 *)a2 + 65);
    v61[0] = *((unsigned __int8 *)a2 + 64);
    v65 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 32);
    *(_QWORD *)v56 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v4,
      (__int64)&unk_1803FC8A9,
      v5,
      v6,
      (const WCHAR **)v56,
      &v65,
      (__int64)v61,
      (__int64)&v60);
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v67, 0) & 4) == 0 )
  {
    if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v10,
        byte_1803FC932);
    *((_DWORD *)a2 + 19) = -2017123067;
    goto LABEL_9;
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *(_OWORD *)v83 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v83[0]) = 0;
  SettingsManagerDeviceTicket = Microsoft::Diagnostics::SettingsManager::GetSettingsManagerDeviceTicket(this, v83);
  if ( SettingsManagerDeviceTicket < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)SettingsManagerDeviceTicket);
  *(_QWORD *)&v70 = &LocaleName;
  *((_QWORD *)&v70 + 1) = 0LL;
  v13 = std::wstring::operator std::wstring_view((__int64)a2 + 32);
  v71 = v70;
  v72 = *(_OWORD *)v13;
  v73[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2);
  Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
    (__int64)v87,
    v73,
    &v72,
    v14,
    2,
    4,
    0,
    0,
    (__int64 *)&v71,
    0,
    0,
    0);
  if ( !Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)v87) )
  {
    if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
    {
      std::wstring::operator std::wstring_view((__int64)v90);
      std::wstring::operator std::wstring_view((__int64)v90);
      *(_QWORD *)&v62 = v64;
      WORD4(v62) = 2 * WORD4(v63);
      std::wstring::operator std::wstring_view((__int64)v89);
      std::wstring::operator std::wstring_view((__int64)v89);
      v57 = v69;
      LOWORD(v58) = 2 * WORD4(v68);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
        v69,
        (__int64)&unk_1803FC842,
        v15,
        v16,
        &v57,
        (__int64 *)&v62);
    }
    *((_DWORD *)a2 + 19) = -2147024773;
LABEL_18:
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v87);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
LABEL_9:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750B0, 0LL, 0LL) )
    {
      ApiManager = (HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v7,
                               v8,
                               v9);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
    return;
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v86);
  std::wstring::operator std::wstring_view((__int64)v89);
  v69 = v68;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v86, &v69, v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v20, v21);
  std::wstring::operator std::wstring_view((__int64)v90);
  v74 = v73[1];
  Microsoft::Diagnostics::WideStringStream::AppendString(v23, &v74, v22, (const char *)v23);
  v75[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v86);
  IsEndpointActive = Microsoft::Diagnostics::SettingsManager::IsEndpointActive((__int64)this, v75);
  Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath((__int64)v87, v82);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v82, 1, 0LL);
  v53[0] = 0;
  if ( IsEndpointActive )
  {
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v87, 1, 0xFu);
  }
  else
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v25,
        byte_1803FC807);
    *(_QWORD *)&v63 = &LocaleName;
    *((_QWORD *)&v63 + 1) = 0LL;
    std::wstring::operator std::wstring_view((__int64)v90);
    std::wstring::operator std::wstring_view((__int64)v89);
    v76 = v63;
    v77 = v75[1];
    v78[0] = v75[2];
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      v78,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v77,
      v88,
      2,
      4,
      0,
      0,
      0,
      &v76,
      v52,
      0,
      0);
    v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v82);
    if ( GetFileAttributesW(v26) == -1 )
    {
      std::wstring::operator std::wstring_view((__int64)v82);
      std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v57, v58, 0xFFFFFFFFFFFFFFFFuLL);
      v27 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v57, v58, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v28 != -1LL && v27 != -1 && v28 < v27 - 1 )
      {
        std::wstring_view::substr(&v57, &v62, v28 + 1, v27 - v28 - 1);
        std::wstring::wstring((__int64)v91, (__int64)L"\\");
        v78[1] = *(_OWORD *)&off_18039BF10;
        Microsoft::Diagnostics::operator+(Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v91);
        std::wstring::append(Src, v62, *((unsigned __int64 *)&v62 + 1));
        std::wstring::append((__int64)Src, L".xml", v29);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
        v30 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
        if ( GetFileAttributesW(v30) != -1 )
        {
          std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v82);
          v32 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
          v34 = CopyFileW(v32, v33, 0);
          v53[0] = v34;
          v31 = retaddr;
          if ( !v34 )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x21D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              v35);
        }
        if ( v53[0] )
        {
          v79[0] = v62;
          if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(
                                   v31,
                                   v79) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x223,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              v36);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
    }
  }
  v37 = *((_BYTE *)a2 + 64);
  v87[1] = 1;
  v87[2] = v37;
  *(_QWORD *)&v64 = L"ApiManager";
  *((_QWORD *)&v64 + 1) = 10LL;
  v79[1] = v64;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v92,
    qword_180475160);
  std::wstring::_Eos((__int64)this + 232);
  v55 = 0LL;
  started = OneSettingsStartDownloadSession(Microsoft::Diagnostics::SettingsDownloader::k_OneSettingsClientIdUtc, &v55);
  *((_DWORD *)a2 + 19) = started;
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)started);
  v41 = *((_DWORD *)a2 + 19);
  if ( v41 >= 0 )
  {
    v41 = Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
            (__int64)this,
            (__int64)v87,
            v55,
            (unsigned __int64 *)&FileTimeAsULL,
            (__int64)v83,
            1,
            *(_QWORD *)((char *)a2 + 68),
            v53);
    *((_DWORD *)a2 + 19) = v41;
  }
  if ( v41 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v41);
  if ( !IsEndpointActive )
  {
    v42 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v82);
    if ( GetFileAttributesW(v42) == -1 )
    {
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v43,
          byte_1803FC769);
      std::wstring::operator std::wstring_view((__int64)v90);
      std::wstring::operator std::wstring_view((__int64)v89);
      v80 = v79[2];
      v81 = v79[3];
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (HKEY)this,
        &v81,
        &v80,
        *((_BYTE *)a2 + 65),
        8);
    }
  }
  v44 = *((unsigned int *)a2 + 19);
  if ( !v53[0] )
  {
    if ( (int)v44 >= 0 )
    {
      *((_DWORD *)a2 + 19) = 1;
      if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 8704LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v48,
          byte_1803FC69E);
    }
    else if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 8704LL) )
    {
      v54 = v47;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v45,
        byte_1803FC7A4,
        v46,
        v47,
        (__int64)&v54);
    }
    wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(&v55);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v92);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
    goto LABEL_18;
  }
  if ( (int)v44 < 0 && (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 8704LL) )
  {
    v54 = v44;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v49,
      byte_1803FC630,
      v40,
      v44,
      (__int64)&v54);
  }
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 8704LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v50,
      byte_1803FC725);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v39,
                      v40,
                      (const char *)v44);
  SetEvent(*((HANDLE *)ScenarioManager + 12));
  wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(&v55);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v92);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v82);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
  Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v87);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
}
