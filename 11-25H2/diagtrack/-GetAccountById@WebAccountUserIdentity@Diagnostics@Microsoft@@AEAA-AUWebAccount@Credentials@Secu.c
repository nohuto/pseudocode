/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18001BB20
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18001AE80 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180019CF8 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18001B4BC (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18001C010 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013E9EC (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1802620CC (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        _QWORD *a2,
        __m128i *a3,
        _BYTE *a4)
{
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rax
  bool v12; // si
  __int64 v13; // rax
  _QWORD *v14; // rax
  bool v15; // si
  __int64 v16; // rax
  int v18; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __m128i v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-10h] BYREF

  v8 = 0;
  v18 = 0;
  v19 = 0LL;
  v12 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v19) >= 0 )
  {
    v10 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
            &v19,
            &v20);
    v8 = 1;
    v11 = (_QWORD *)winrt::hstring::operator std::wstring_view(v10, v21);
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            *v11,
                            v11[1],
                            a3->m128i_i64[0],
                            _mm_srli_si128(*a3, 8).m128i_u64[0],
                            0) )
      v12 = 1;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v20);
  }
  if ( v12 )
    goto LABEL_19;
  v15 = 0;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
              this,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v19,
              v9) >= 0 )
  {
    v13 = winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
            &v19,
            &v20);
    v8 |= 4u;
    v14 = (_QWORD *)winrt::hstring::operator std::wstring_view(v13, v21);
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            *v14,
                            v14[1],
                            a3->m128i_i64[0],
                            _mm_srli_si128(*a3, 8).m128i_u64[0],
                            v18) )
      v15 = 1;
  }
  if ( (v8 & 4) != 0 )
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v20);
  if ( v15 )
  {
LABEL_19:
    *a4 = 1;
    *a2 = v19;
  }
  else
  {
    v20 = *a3;
    if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(this, &v20, &v19) < 0 )
    {
      *a2 = 0LL;
    }
    else
    {
      *a4 = 0;
      v16 = v19;
      v19 = 0LL;
      *a2 = v16;
    }
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v19);
  }
  return a2;
}
