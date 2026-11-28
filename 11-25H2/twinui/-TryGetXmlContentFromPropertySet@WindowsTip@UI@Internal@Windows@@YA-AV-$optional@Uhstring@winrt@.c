/*
 * XREFs of ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z @ 0x1800F4278
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180321C40 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18031D5C8 (--$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180326494 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803275A8 (-Lookup@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  _DWORD *v7; // rdx
  unsigned int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-39h] BYREF
  int v19; // [rsp+28h] [rbp-31h]
  _BYTE v20[8]; // [rsp+30h] [rbp-29h] BYREF
  int v21; // [rsp+38h] [rbp-21h] BYREF
  __int128 v22; // [rsp+40h] [rbp-19h]
  _DWORD *v23; // [rsp+58h] [rbp-1h]
  _DWORD v24[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v25; // [rsp+70h] [rbp+17h]
  _BYTE v26[40]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+D0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, void *, __int64 *); // [rsp+D8h] [rbp+7Fh] BYREF

  v19 = 0;
  v5 = a3[1];
  v6 = *a3;
  if ( (_DWORD)v5 )
  {
    if ( *(_WORD *)(v6 + 2LL * (unsigned int)v5) )
      abort();
    v24[0] = 1;
    v24[1] = v5;
    v25 = v6;
    v7 = v24;
  }
  else
  {
    v7 = 0LL;
  }
  v23 = v7;
  v28 = 0LL;
  v19 = 2;
  v21 = 0;
  v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *), __int64))(*(_QWORD *)*a2 + 48LL))(
         *a2,
         v7,
         &v28,
         v6);
  if ( v8 != -2147483637 && v8 != -2147467259 && v8 != -2147024894 )
    winrt::check_hresult(&v27, v8, &v21);
  v9 = v28;
  if ( v28 )
  {
    v18 = 0LL;
    v21 = 0;
    v22 = 0LL;
    v13 = (**v28)(
            v28,
            &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
            &v18);
    winrt::check_hresult(&v27, v13, &v21);
    v10 = v18;
    v27 = v18;
    v11 = v18;
    v12 = v18;
    v9 = v28;
  }
  else
  {
    v27 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v28);
    v11 = v12;
  }
  if ( v10 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)&v21, L"#text");
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
                            &v27,
                            &v21) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"#text");
      v14 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
              &v27,
              &v18,
              v26);
      v15 = (__int64 *)winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(v14, v20);
      v16 = *v15;
      *v15 = 0LL;
      *(_QWORD *)a1 = v16;
      *(_BYTE *)(a1 + 8) = 1;
      winrt::handle_type<winrt::impl::hstring_traits>::close(v20);
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 0;
    }
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
  }
  else
  {
    if ( v11 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v27);
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
