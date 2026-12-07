/*
 * XREFs of ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callers:
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_c893b0be85f95fa79319d83703904477_@@@?$factory_cache_entry@UCompositionAnimation@Composition@UI@WindowsUdk@winrt@@UICompositionAnimationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c893b0be85f95fa79319d83703904477_@@@Z
 *     ??$call_factory@UElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@UIElementCompositionPreviewStatics2@23456@V_lambda_811875b78a717298a9deed537a9b1783_@@@impl@winrt@@YA?A_P$$QEAV_lambda_811875b78a717298a9deed537a9b1783_@@@Z
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetElementVisual@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TryAddTag@?$consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics@UICompositionAnimationStatics@Composition@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@AEBUguid@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
winrt::impl::implements_delegate_base **__fastcall VirtualDesktopSwitcherHost::CreateAnimation(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 *v10; // rax
  __int64 v11; // r8
  void (__fastcall ***v12)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 *); // rbx
  signed int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  signed int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  winrt *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // r8
  __int16 v25; // dx
  __int16 v26; // cx
  __int64 v27; // rcx
  __int64 *v28; // rbx
  char v30; // [rsp+30h] [rbp-D0h] BYREF
  void (__fastcall ***v31)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v33; // [rsp+48h] [rbp-B8h] BYREF
  void (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v41[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v42[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v43; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-40h]
  unsigned int v45; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47[4]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v48; // [rsp+108h] [rbp+8h] BYREF

  v36 = (__int64)a2;
  v10 = (__int64 *)from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v37, *(struct IUnknown **)(a1 + 168));
  winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::GetElementVisual(
    (const struct winrt::Windows::UI::Xaml::UIElement *)&v35,
    v10);
  if ( v37 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v37);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    &v35,
    &v33,
    v11);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v33,
    &v34,
    a7,
    a8);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)&v33,
    &v31);
  v43 = 0;
  v44 = 0LL;
  v12 = v31;
  v13 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 *)))(*v31)[6])(v31);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13, &v43, v15);
  }
  if ( v34 )
  {
    v38 = 0LL;
    (**v34)(v34, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v38);
    v16 = v38;
    v39 = v38;
    v17 = v38;
  }
  else
  {
    v16 = 0LL;
    v39 = 0LL;
    v17 = 0LL;
  }
  v45 = 0;
  v46 = 0LL;
  v18 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 *), __int64, __int64, __int64))(*v12)[7])(
          v12,
          v14,
          v15,
          v16);
  if ( v18 < 0 )
  {
    winrt::throw_hresult(v18, &v45, v19);
  }
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v39);
  }
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31,
    a5,
    v19);
  v47[0] = qword_180946378;
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31,
    v47,
    v20);
  v21 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)v40, *(struct IUnknown **)(a1 + 168));
  v30 = 1;
  v41[0] = v21;
  v41[1] = &v30;
  winrt::impl::call_factory<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2,_lambda_811875b78a717298a9deed537a9b1783_>(
    (__int64)v41,
    v22,
    v23);
  if ( v40[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v40);
  }
  v24 = *(_BYTE *)(a6 + 8);
  v25 = *(_WORD *)(a6 + 6);
  v26 = *(_WORD *)(a6 + 4);
  LODWORD(v48) = *(_DWORD *)a6;
  WORD2(v48) = v26;
  WORD3(v48) = v25;
  BYTE8(v48) = v24;
  *(_WORD *)((char *)&v48 + 9) = *(_WORD *)(a6 + 9);
  *(_WORD *)((char *)&v48 + 11) = *(_WORD *)(a6 + 11);
  *(_WORD *)((char *)&v48 + 13) = *(_WORD *)(a6 + 13);
  HIBYTE(v48) = *(_BYTE *)(a6 + 15);
  v36 = 0LL;
  (**v12)(
    (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v12,
    &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>,
    &v36);
  v32 = v36;
  v42[0] = &v32;
  v42[1] = &v48;
  v42[2] = &qword_180948D98;
  _InterlockedIncrement64(&qword_180948D98);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics> )
  {
    winrt::impl::consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics<winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::TryAddTag(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>,
      &v32,
      &v48);
    _InterlockedDecrement64(&qword_180948D98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948D98);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::call<_lambda_c893b0be85f95fa79319d83703904477_ &>(
      v27,
      v42);
  }
  if ( v32 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v32);
  }
  v28 = v33;
  *a2 = (winrt::impl::implements_delegate_base *)v33;
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  a2[1] = (winrt::impl::implements_delegate_base *)v31;
  winrt::Windows::Foundation::IUnknown::add_ref(a2 + 1);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
  if ( v34 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v34);
  }
  if ( v28 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v33);
  }
  if ( v35 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v35);
  }
  return a2;
}
