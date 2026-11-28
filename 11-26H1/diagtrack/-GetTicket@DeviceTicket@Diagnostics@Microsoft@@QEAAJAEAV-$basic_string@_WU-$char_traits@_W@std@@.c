/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1801B1DF0 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1802A4750 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800067D4 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ApplicationId@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser@UIOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1800CC974 (-ApplicationId@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorFo.c)
 *     ?Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ @ 0x1800CC9C4 (-Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ.c)
 *     ?ExtendedError@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult@UIOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CCA3C (-ExtendedError@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult@UI.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CD2E0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEAC0 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  char v6; // cl
  char v7; // dl
  __int64 v8; // r8
  _QWORD *v9; // rdx
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  wchar_t *v13; // rdx
  unsigned __int64 v14; // r8
  const wchar_t *v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-98h] BYREF
  __int64 v19; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v20; // [rsp+50h] [rbp-88h] BYREF
  __int64 v21; // [rsp+58h] [rbp-80h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-78h] BYREF
  __int128 v23; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v24[7]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD *v25; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x100) != 0
    && (qword_1804793D0 & 0x100) == qword_1804793D0 )
  {
    v18 = a1 + 64;
    v16 = (const wchar_t *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 56) > 7uLL )
      v16 = *(const wchar_t **)v16;
    v22 = v16;
    v17 = a1;
    if ( *(_QWORD *)(a1 + 24) > 7uLL )
      v17 = *(_QWORD *)a1;
    *(_QWORD *)&v23 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>>(
      a1,
      (__int64)&unk_18040D697,
      a3,
      a4,
      (const wchar_t **)&v23,
      &v22,
      &v18);
  }
  winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator::Default((__int64)&v20);
  v6 = *(_BYTE *)(a1 + 72);
  v7 = *(_BYTE *)(a1 + 73);
  *(_QWORD *)&v23 = *(_QWORD *)(a1 + 64);
  BYTE8(v23) = v6;
  BYTE9(v23) = v7;
  *(_DWORD *)((char *)&v23 + 10) = *(_DWORD *)(a1 + 74);
  HIWORD(v23) = *(_WORD *)(a1 + 78);
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorForUser>::ApplicationId(
    &v20,
    &v23);
  v24[0] = off_180392738;
  v24[1] = &v20;
  v24[2] = a1;
  v25 = v24;
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
    &v19,
    v24,
    v8,
    4LL);
  if ( v25 )
  {
    v9 = v24;
    LOBYTE(v9) = v25 != v24;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v25 + 32LL))(v25, v9);
    v25 = 0LL;
  }
  v10 = *winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemTicketResult>::ExtendedError(
           &v19,
           &v18);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
      (const char *)(unsigned int)v10);
    if ( v19 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
    if ( v20 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    return (unsigned int)v10;
  }
  else
  {
    winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
      &v19,
      &v21);
    if ( v21 )
    {
      v11 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
              &v21,
              &v18);
      v12 = *(_QWORD *)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
                         v11,
                         &v23);
      if ( v12 )
      {
        v13 = *(wchar_t **)(v12 + 16);
        v14 = *(unsigned int *)(v12 + 4);
      }
      else
      {
        v13 = (wchar_t *)&Src;
        v14 = 0LL;
      }
      std::wstring::assign(a2, v13, v14);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      if ( v21 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
      if ( v19 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
      if ( v20 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)0x87C51026LL);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v21);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v19);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v20);
      return 2277838886LL;
    }
  }
}
