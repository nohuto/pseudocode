/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18001B4BC
 * Callers:
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18001B1B4 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18001BB20 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18001B748 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // esi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // esi
  const char *v10; // r9
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-88h]
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v18[7]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v16 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightSettingsAPIBroker,
               0LL,
               1u,
               &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
               (LPVOID *)&v16);
  try
  {
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      if ( v16 )
        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
      result = v5;
    }
    else
    {
      pv = 0LL;
      v6 = *v16;
      pv = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v6 + 176))(v16, &pv);
      v9 = v7;
      if ( v7 >= 0 )
      {
        v18[0] = off_1803820E0;
        v18[1] = this;
        v18[2] = &pv;
        v19 = v18;
        Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
          v17,
          v18,
          v8,
          1LL);
        if ( v19 )
        {
          v11 = v18;
          LOBYTE(v11) = v19 != v18;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v19 + 32LL))(v19, v11);
        }
        v12 = v17[0];
        if ( !v17[0] )
        {
          if ( pv )
            CoTaskMemFree(pv);
          if ( v16 )
            (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
          return 2147943717LL;
        }
        if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)v17 )
        {
          if ( *(_QWORD *)a2 )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
            v12 = v17[0];
          }
          *(_QWORD *)a2 = v12;
          if ( !v12 )
            goto LABEL_16;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
          v12 = v17[0];
        }
        if ( v12 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v17);
LABEL_16:
        if ( pv )
          CoTaskMemFree(pv);
        if ( v16 )
          (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)v7,
        ppv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v16 )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v16 + 16LL))(v16, *v16);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v10);
  }
  return result;
}
