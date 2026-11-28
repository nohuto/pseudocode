/*
 * XREFs of ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800CE780
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x1800CD270 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEBA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800CFDF8 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        char a2,
        char *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v9; // rcx
  __int64 *AccountById; // rdi
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rax
  wchar_t *v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  char *v19; // rax
  __int64 v20; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v22[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v20 = 0LL;
    v9 = *((_QWORD *)a3 + 2);
    if ( v9 )
    {
      v19 = a3;
      if ( *((_QWORD *)a3 + 3) > 7uLL )
        v19 = *(char **)a3;
      v22[0] = v19;
      v22[1] = v9;
      AccountById = (__int64 *)Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(this);
    }
    else
    {
      *a5 = 1;
      AccountById = Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(this, &v21);
    }
    if ( &v20 != AccountById )
    {
      if ( v20 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
      v12 = *AccountById;
      *AccountById = 0LL;
      v20 = v12;
    }
    if ( v21 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
    if ( v20 )
    {
      v14 = *(_QWORD *)winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
                         &v20,
                         &v21);
      if ( v14 )
      {
        v15 = *(wchar_t **)(v14 + 16);
        v16 = *(unsigned int *)(v14 + 4);
      }
      else
      {
        v15 = (wchar_t *)&Src;
        v16 = 0LL;
      }
      std::wstring::assign(a3, v15, v16);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
      LOBYTE(v17) = a2;
      v18 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::WebAccountUserIdentity *, _QWORD *, __int64 *, __int64))(*(_QWORD *)this + 16LL))(
              this,
              v22,
              &v20,
              v17);
      std::wstring::operator=(a4, v18);
      std::wstring::_Tidy_deallocate((__int64)v22);
      if ( v20 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
      result = 0LL;
    }
    else
    {
      result = 2147943717LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x49,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v11);
  }
  return result;
}
