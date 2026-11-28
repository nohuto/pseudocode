/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x18001E91C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@33343@Z @ 0x180007BA0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?InstalledLocation@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18001F448 (-InstalledLocation@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Window.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18001F70C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x1800204C0 (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180299C7C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        _QWORD *Src,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        void *a5,
        void *a6)
{
  int RingInfoFromFlightSettingsBroker; // eax
  unsigned int v10; // r12d
  int v11; // edi
  int v12; // esi
  int v13; // r14d
  _WORD *v14; // rax
  wchar_t *v15; // rdx
  const char *v16; // r9
  __int64 result; // rax
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-C8h]
  char *v23; // [rsp+60h] [rbp-88h] BYREF
  char *v24; // [rsp+68h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-78h] BYREF
  LPVOID Srca; // [rsp+78h] [rbp-70h] BYREF
  int v27; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v28; // [rsp+84h] [rbp-64h] BYREF
  __int64 v29; // [rsp+88h] [rbp-60h] BYREF
  __int64 v30; // [rsp+90h] [rbp-58h] BYREF
  const wchar_t *v31; // [rsp+98h] [rbp-50h] BYREF
  _OWORD v32[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v35; // [rsp+F8h] [rbp+10h] BYREF
  _OWORD *v36; // [rsp+100h] [rbp+18h]
  _DWORD *v37; // [rsp+108h] [rbp+20h]

  v37 = a4;
  v36 = (_OWORD *)a3;
  if ( *((_QWORD *)a2 + 2) )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    try
    {
      v23 = (char *)0x8007049080070490LL;
      LODWORD(v24) = -2147023728;
      Srca = 0LL;
      v35 = 0;
      pv = 0LL;
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)&Srca,
                                           (int *)&v23 + 1,
                                           &v35,
                                           (int *)&v23,
                                           (wchar_t **)&pv,
                                           (int *)&v24);
      v10 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker,
          v22);
      v11 = (int)v23;
      if ( (int)v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v23,
          v22);
      v12 = HIDWORD(v23);
      if ( SHIDWORD(v23) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v23),
          v22);
      v13 = (int)v24;
      if ( (int)v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v24,
          v22);
      if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        LODWORD(v24) = v13;
        v31 = (const wchar_t *)pv;
        v23 = (char *)__PAIR64__(v11, v35);
        v27 = v12;
        *(_QWORD *)&v32[0] = Srca;
        v28 = v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v19,
          (__int64)&unk_1804105B7,
          v20,
          v21,
          (__int64)&v28,
          (const wchar_t **)v32,
          (__int64)&v27,
          (__int64)&v23,
          (__int64)&v23 + 4,
          &v31,
          (__int64)&v24);
      }
      if ( v11 >= 0 )
        *v37 = v35;
      if ( v12 >= 0 )
        std::wstring::assign(a5, Srca);
      if ( v13 >= 0 )
        std::wstring::assign(a6, pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( Srca )
        CoTaskMemFree(Srca);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v29);
      winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::InstalledLocation(
        &v29,
        &v30);
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        Src[2] = 1LL;
        v18 = Src;
        if ( Src[3] > 7uLL )
          v18 = (_DWORD *)*Src;
        *v18 = 63;
      }
      else
      {
        Src[2] = 0LL;
        v14 = Src;
        if ( Src[3] > 7uLL )
          v14 = (_WORD *)*Src;
        *v14 = 0;
      }
      if ( v30 )
        v15 = *(wchar_t **)(v30 + 16);
      else
        v15 = (wchar_t *)&::Src;
      std::wstring::append(Src, v15);
      std::wstring::operator=(a2, Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
      if ( v29 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v29);
      result = v10;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x269,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v16);
      v32[0] = *v36;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(Src, v32);
    }
  }
  return result;
}
