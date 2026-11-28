/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800C5A0C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@33343@Z @ 0x180007648 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x1800C5894 (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D5C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180258864 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?InstalledLocation@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802593A0 (-InstalledLocation@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Window.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        void *a5,
        void *a6)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  __int64 v11; // r8
  int v12; // r13d
  int v13; // edi
  int v14; // esi
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // edx
  const WCHAR *v20; // rdx
  unsigned __int64 v21; // r8
  const char *v22; // r9
  char *v23; // [rsp+60h] [rbp-88h] BYREF
  char *v24; // [rsp+68h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-78h] BYREF
  wchar_t *v26; // [rsp+78h] [rbp-70h] BYREF
  int v27; // [rsp+80h] [rbp-68h] BYREF
  int v28; // [rsp+84h] [rbp-64h] BYREF
  __int64 v29; // [rsp+88h] [rbp-60h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp-58h] BYREF
  const WCHAR *v31; // [rsp+98h] [rbp-50h] BYREF
  _OWORD v32[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v35; // [rsp+F8h] [rbp+10h] BYREF
  _OWORD *v36; // [rsp+100h] [rbp+18h]
  unsigned int *v37; // [rsp+108h] [rbp+20h]

  v37 = a4;
  v36 = (_OWORD *)a3;
  if ( *(_QWORD *)(a2 + 16) )
  {
    std::wstring::operator=((char *)a1, (char *)a2);
    return 0LL;
  }
  else
  {
    v23 = (char *)0x8007049080070490LL;
    LODWORD(v24) = -2147023728;
    v26 = 0LL;
    v35 = 0;
    pv = 0LL;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
                                           &v26,
                                           (int *)&v23 + 1,
                                           &v35,
                                           (int *)&v23,
                                           (wchar_t **)&pv,
                                           (int *)&v24);
      v12 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      v13 = (int)v23;
      if ( (int)v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v23);
      v14 = HIDWORD(v23);
      if ( SHIDWORD(v23) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v23));
      v15 = (int)v24;
      if ( (int)v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v24);
      if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 512LL) )
      {
        LODWORD(v24) = v15;
        v31 = (const WCHAR *)pv;
        v23 = (char *)__PAIR64__(v13, v35);
        v27 = v14;
        *(_QWORD *)&v32[0] = v26;
        v28 = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v16,
          (__int64)&unk_180400B8A,
          v11,
          v17,
          (__int64)&v28,
          (const WCHAR **)v32,
          (__int64)&v27,
          (__int64)&v23,
          (__int64)&v23 + 4,
          &v31,
          (__int64)&v24);
      }
      if ( v13 >= 0 )
        *v37 = v35;
      if ( v14 >= 0 )
        std::wstring::assign(a5, (__int64)v26, v11);
      if ( v15 >= 0 )
        std::wstring::assign(a6, (__int64)pv, v11);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v26 )
        CoTaskMemFree(v26);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v29);
      winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::InstalledLocation(
        &v29,
        &v30);
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        *(_QWORD *)(a1 + 16) = 1LL;
        v18 = (_DWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
        *v18 = v19;
      }
      else
      {
        std::wstring::_Eos(a1);
      }
      if ( v30 )
      {
        v20 = (const WCHAR *)v30[2];
        v21 = *((unsigned int *)v30 + 1);
      }
      else
      {
        v20 = &LocaleName;
        v21 = 0LL;
      }
      std::wstring::append((_QWORD *)a1, (__int64)v20, v21);
      std::wstring::operator=((char *)a2, (char *)a1);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v30);
      if ( v29 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v29);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x269,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v22);
      v32[0] = *v36;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(a1, v32);
    }
  }
  return result;
}
