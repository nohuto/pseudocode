/*
 * XREFs of ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__m128i *__fastcall CopilotHotkeyManager::GetTargetAppExtensionHelper(
        __int64 a1,
        __m128i *a2,
        void **a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a4)
{
  void (__fastcall ***v7)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rcx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  winrt *v9; // rax
  winrt::hstring *v10; // rax
  unsigned __int16 *v11; // rax
  wchar_t *v12; // rdx
  winrt *v13; // rax
  winrt::hstring *v14; // rax
  unsigned __int16 *v15; // rax
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  __m128i *v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21[3]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v24[5]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v25; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  wchar_t String[16]; // [rsp+E8h] [rbp-18h] BYREF

  v19 = a2;
  v24[4] = a3;
  v21[2] = (__int64)a4;
  v25 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v25.m128i_i16[0] = 0;
  v27 = 0LL;
  winrt::param::hstring::hstring((__int64)String, a3);
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a4,
         String) )
  {
    winrt::param::hstring::hstring((__int64)v24, a3);
    v7 = *(void (__fastcall ****)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a4, (winrt *)v21, v24);
    if ( v7 )
    {
      v20 = 0LL;
      (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v20);
      v8 = v20;
      v17 = v20;
    }
    else
    {
      v17 = 0LL;
      v8 = 0LL;
    }
    if ( v21[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v21);
    }
    if ( v8 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)String, L"@MessageWParam");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v17,
             String) )
      {
        LOBYTE(v27) = 1;
        winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"0");
        winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"@MessageWParam");
        v9 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
               &v17,
               (winrt *)&v18,
               v22);
        v10 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v19,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v9,
                (const struct winrt::hstring *)v23);
        v11 = (unsigned __int16 *)winrt::hstring::c_str(v10);
        std::wstring::wstring((char **)String, v11);
        HIDWORD(v27) = std::stoi(String, v12);
        std::wstring::_Tidy_deallocate((void **)String);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
        if ( v18 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
        }
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"#text");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v17,
             v23) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)String, &pvData);
        winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"#text");
        v13 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                &v17,
                (winrt *)&v18,
                v22);
        v14 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v19,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v13,
                (const struct winrt::hstring *)String);
        v15 = (unsigned __int16 *)winrt::hstring::c_str(v14);
        std::wstring::assign((void **)&v25, v15);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
        if ( v18 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
        }
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  }
  *a2 = v25;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v25.m128i_i16[0] = 0;
  a2[2].m128i_i8[0] = v27;
  a2[2].m128i_i32[1] = HIDWORD(v27);
  std::wstring::_Tidy_deallocate((void **)&v25);
  std::wstring::_Tidy_deallocate(a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a4);
  return a2;
}
