/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800CFDF8
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800CE780 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CD724 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CE4CC (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEBA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800D02F8 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        const wchar_t **a3,
        _BYTE *a4)
{
  char v8; // di
  __int64 v9; // r8
  const wchar_t *v10; // r15
  __int64 v11; // rcx
  const wchar_t *v12; // rax
  size_t v13; // rdx
  bool v14; // si
  __int64 v15; // rcx
  size_t v16; // rdx
  bool v17; // si
  __int64 (__fastcall ***v19)(_QWORD, void *, _QWORD **); // rax
  __int64 (__fastcall ***v20)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-18h] BYREF
  __m128i v21; // [rsp+30h] [rbp-10h] BYREF

  v8 = 0;
  v20 = 0LL;
  v10 = &Src;
  v14 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v20) >= 0 )
  {
    v8 = 1;
    v11 = *winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
             &v20,
             &v21);
    if ( v11 )
    {
      v12 = *(const wchar_t **)(v11 + 16);
      v13 = *(unsigned int *)(v11 + 4);
    }
    else
    {
      v12 = &Src;
      v13 = 0LL;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v12, v13, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
      v14 = 1;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v21);
  }
  if ( v14 )
  {
    *a4 = 1;
    v19 = v20;
    v20 = 0LL;
    *a2 = v19;
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v20);
    return a2;
  }
  v17 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v20,
              v9) >= 0 )
  {
    v8 |= 4u;
    v15 = *winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
             &v20,
             &v21);
    if ( v15 )
    {
      v10 = *(const wchar_t **)(v15 + 16);
      v16 = *(unsigned int *)(v15 + 4);
    }
    else
    {
      v16 = 0LL;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v10, v16, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0]) )
      v17 = 1;
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v21);
  if ( v17 )
  {
    *a4 = 1;
    goto LABEL_24;
  }
  v21 = *(__m128i *)a3;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v21, &v20) >= 0 )
  {
    *a4 = 0;
LABEL_24:
    *a2 = v20;
    return a2;
  }
  *a2 = 0LL;
  if ( v20 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v20);
  return a2;
}
