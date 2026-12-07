/*
 * XREFs of ??$call@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@Z@?$factory_cache_entry@USystemVisualTheme@Themes@UI@WindowsUdk@winrt@@UISystemVisualThemeStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AW4VisualTheme@Themes@UI@WindowsUdk@2@AEBUISystemVisualThemeStatics@4562@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@ZUSystemVisualTheme@2345@U62345@V_lambda_95a7ded9384efa6b54b5506927790237_@@@impl@winrt@@YA?A_P$$QEAV_lambda_95a7ded9384efa6b54b5506927790237_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>::call<enum winrt::WindowsUdk::UI::Themes::VisualTheme (*)(winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v4; // rax
  char v5; // bl
  unsigned int v6; // eax
  unsigned int v7; // ebx
  signed int v9; // [rsp+20h] [rbp-60h] BYREF
  signed __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-48h]
  __int64 v13[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14[2]; // [rsp+68h] [rbp-18h] BYREF

  v14[0] = (__int64)L"WindowsUdk.UI.Themes.SystemVisualTheme";
  v14[1] = 38LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v14);
  v14[0] = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v9,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>,
    (__int64)v14);
  winrt::check_hresult(&v9, v9, &v11);
  v3 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v14[0];
  v10 = v14[0];
  v14[0] = 0LL;
  if ( !v10 )
  {
    v4 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  (**v3)(v3, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v14);
  v4 = v14[0];
  if ( !v14[0] )
  {
    goto LABEL_3;
  }
  v5 = 1;
LABEL_4:
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v14);
  }
  if ( v5 )
  {
    v14[0] = (__int64)&qword_1803A1D08;
    _InterlockedIncrement64(&qword_1803A1D08);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>,
            v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1D10);
    }
    v6 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics>);
    _InterlockedDecrement64(&qword_1803A1D08);
  }
  else
  {
    v6 = (*a2)(&v10);
  }
  v7 = v6;
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
  return v7;
}
