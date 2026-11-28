/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CD724
 * Callers:
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x1800CD270 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800CFDF8 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CE0DC (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800D02D4 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  __int64 *ppv; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v17[7]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightSettingsAPIBroker,
               0LL,
               1u,
               &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
               (LPVOID *)&ppv);
  try
  {
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)Instance);
      if ( ppv )
        (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
      result = v5;
    }
    else
    {
      pv = 0LL;
      v6 = *ppv;
      pv = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v6 + 176))(ppv, &pv);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C,
          (int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v7);
        if ( pv )
          CoTaskMemFree(pv);
        if ( ppv )
          (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
        result = v9;
      }
      else
      {
        v17[0] = off_1803925D0;
        v17[1] = this;
        v17[2] = &pv;
        v18 = v17;
        Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
          v16,
          v17,
          v8,
          1LL);
        if ( v18 )
        {
          v11 = v17;
          LOBYTE(v11) = v18 != v17;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v11);
        }
        v12 = v16[0];
        if ( v16[0] )
        {
          if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)v16 )
          {
            if ( *(_QWORD *)a2 )
            {
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
              v12 = v16[0];
            }
            *(_QWORD *)a2 = v12;
            winrt::Windows::Foundation::IUnknown::add_ref(a2);
            v12 = v16[0];
          }
          if ( v12 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v16);
          if ( pv )
            CoTaskMemFree(pv);
          if ( ppv )
            (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
          result = 0LL;
        }
        else
        {
          if ( pv )
            CoTaskMemFree(pv);
          if ( ppv )
            (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
          result = 2147943717LL;
        }
      }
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
