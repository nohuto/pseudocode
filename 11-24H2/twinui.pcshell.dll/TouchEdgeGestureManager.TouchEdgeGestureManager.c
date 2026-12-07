/*
 * XREFs of ??0TouchEdgeGestureManager@@QEAA@XZ
 * Callers:
 *     ??0TouchGestureComponent@@QEAA@XZ
 * Callees:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??0?$producers_base@VTouchEdgeGestureManager@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAA@V?$initializer_list@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@1@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??0TouchEdgeGestureProcessor@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?CreateInstance@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory@UIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=28
TouchEdgeGestureManager *__fastcall TouchEdgeGestureManager::TouchEdgeGestureManager(TouchEdgeGestureManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rcx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-65h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-61h] BYREF
  int v16; // [rsp+2Ch] [rbp-5Dh] BYREF
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 v19; // [rsp+40h] [rbp-49h] BYREF
  unsigned int *v20; // [rsp+48h] [rbp-41h] BYREF
  unsigned int *v21; // [rsp+50h] [rbp-39h] BYREF
  unsigned int *v22; // [rsp+58h] [rbp-31h] BYREF
  __m128i v23; // [rsp+60h] [rbp-29h] BYREF
  TouchEdgeGestureManager *v24; // [rsp+70h] [rbp-19h]
  __int64 *v25; // [rsp+78h] [rbp-11h]
  __int64 *v26; // [rsp+80h] [rbp-9h]
  __int64 *v27; // [rsp+88h] [rbp-1h]
  int v28; // [rsp+90h] [rbp+7h] BYREF
  __int64 v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+A0h] [rbp+17h]
  __int64 v31; // [rsp+A8h] [rbp+1Fh]
  int v32; // [rsp+B0h] [rbp+27h]
  __int64 v33; // [rsp+B8h] [rbp+2Fh]
  __int64 v34; // [rsp+C0h] [rbp+37h] BYREF

  v24 = this;
  winrt::impl::producers_base<TouchEdgeGestureManager,std::tuple<winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>>::producers_base<TouchEdgeGestureManager,std::tuple<winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>>((__int64)this);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,ITouchEdgeGesture,void>'};
  *((_QWORD *)this + 1) = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,IGameFocusEvents,void>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<TouchEdgeGestureManager>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  TouchEdgeGestureProcessor::TouchEdgeGestureProcessor((TouchEdgeGestureManager *)((char *)this + 96), v2, v3, v4);
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  *((_BYTE *)this + 344) = 0;
  v16 = 31;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
    (TouchEdgeGestureManager *)((char *)this + 352),
    (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v16);
  v13 = 16;
  v20 = &v13;
  v25 = &qword_180947348;
  _InterlockedIncrement64(&qword_180947348);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
      &v17,
      &v13);
    _InterlockedDecrement64(&qword_180947348);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947348);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      v5,
      &v17,
      &v20);
  }
  v28 = 16;
  v7 = v17;
  v17 = 0LL;
  v29 = v7;
  v14 = 2;
  v21 = &v14;
  v26 = &qword_180947348;
  _InterlockedIncrement64(&qword_180947348);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
      &v18,
      &v14);
    _InterlockedDecrement64(&qword_180947348);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947348);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      v6,
      &v18,
      &v21);
  }
  v30 = 2;
  v9 = v18;
  v18 = 0LL;
  v31 = v9;
  v15 = 6;
  v22 = &v15;
  v27 = &qword_180947348;
  _InterlockedIncrement64(&qword_180947348);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
      &v19,
      &v15);
    _InterlockedDecrement64(&qword_180947348);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947348);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      v8,
      &v19,
      &v22);
  }
  v32 = 6;
  v10 = v19;
  v19 = 0LL;
  v33 = v10;
  v23.m128i_i64[0] = (__int64)&v28;
  v23.m128i_i64[1] = (__int64)&v34;
  std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>(
    (float *)this + 90,
    &v23);
  `eh vector destructor iterator'(
    (char *)&v28,
    16LL,
    3LL,
    (void (__fastcall *)(char *))wistd::__function::__func<_lambda_919ed0165ca58c719ea15f04406310d9_,void (unsigned long const &)>::destroy);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    v11);
  return this;
}
