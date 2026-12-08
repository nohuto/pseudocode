/*
 * XREFs of ?PositionVirtualDesktopSwitcher@VirtualDesktopSwitcherHost@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Navigate@__IAltTabPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAX_N@Z
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?set@GridBottomPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@GridLeftRightPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@GridTopBottomPadding@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@ItemIconSize@__ISwitchItemListViewModelArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAU?$IBox@VSize@Foundation@Windows@@@Platform@@@Z
 *     ?set@MaxSwitcherWidth@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXN@Z
 *     ?set@VirtualDesktopBarVerticalAlignment@__IVirtualDesktopBarElementViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXW4VerticalAlignment@Xaml@UI@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktopSwitcherHost::PositionVirtualDesktopSwitcher(
        VirtualDesktopSwitcherHost *this,
        struct IImmersiveMonitor *a2)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // esi
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rdx
  volatile signed __int32 **v9; // rdi
  __int64 v10; // rtt
  int v11; // r14d
  int v12; // ebx
  int v13; // esi
  int v14; // r14d
  __m128 v15; // xmm6
  int v16; // eax
  __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rbx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // edx
  int v28; // r8d
  __int64 *v29; // [rsp+20h] [rbp-40h] BYREF
  __int64 v30; // [rsp+28h] [rbp-38h] BYREF
  struct tagRECT v31; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v32; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v34; // [rsp+98h] [rbp+38h] BYREF
  volatile signed __int32 *v35; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+48h] BYREF

  v30 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v30);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      695LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)v3,
      (int)v29);
  }
  v34 = 3;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 26) + 80LL))(*((_QWORD *)this + 26), &v34);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      698LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)v4,
      (int)v29);
  }
  switch ( v34 )
  {
    case 0:
      v5 = 0;
LABEL_7:
      v6 = 0;
      v7 = 0LL;
      goto LABEL_15;
    case 1:
      v5 = 0;
      v6 = 0;
      break;
    case 2:
      v5 = 2;
      goto LABEL_7;
    case 3:
      v5 = 0;
      v6 = 2;
      break;
    default:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        726LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
        (const char *)0x8000FFFFLL,
        (int)v29);
  }
  v7 = 1LL;
LABEL_15:
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::MaxSwitcherWidth::set(
    *((_QWORD *)this + 22),
    v7);
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopBarVerticalAlignment::set(
    *((_QWORD *)this + 22),
    v6);
  WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridLeftRightPadding::set(
    *((_QWORD *)this + 22),
    v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 124) = v34;
  }
  LOBYTE(v8) = 1;
  WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelArgsPublicNonVirtuals::ItemIconSize::set(
    *((_QWORD *)this + 22),
    v8);
  winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v29);
  LODWORD(v35) = 3;
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
    &v29,
    &v36,
    v30,
    (unsigned int *)&v35);
  if ( v36 )
  {
    v10 = (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                            &v36,
                            &v31)
               + 2);
    v11 = (int)*(float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                           &v36,
                           &v32)
        + v10 / 2;
    v12 = (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                            &v36,
                            &v32)
               + 3)
        / 2;
    v13 = v12
        + (int)*((float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                            &v36,
                            &v31)
               + 1);
    v14 = v11 - *((_DWORD *)this + 120);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v13 -= *((_DWORD *)this + 121);
    }
    v15 = (__m128)COERCE_UNSIGNED_INT((float)MulDiv(v14, 96, *((_DWORD *)this + 115)));
    v16 = MulDiv(v13, 96, *((_DWORD *)this + 116));
    WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabPublicNonVirtuals::Navigate(
      *((_QWORD *)this + 21),
      _mm_unpacklo_ps(v15, (__m128)COERCE_UNSIGNED_INT((float)v16)).m128_i64[0]);
    v17 = *((_QWORD *)this + 21);
    v18 = *((_DWORD *)this + 120) - *((_DWORD *)this + 122);
    if ( v18 < 0 )
    {
      v18 = *((_DWORD *)this + 122) - *((_DWORD *)this + 120);
    }
    MulDiv(v18, 96, *((_DWORD *)this + 115));
    WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::MaxSwitcherWidth::set(
      v17,
      v19);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
      && ((v21 = *((_DWORD *)this + 124)) == 0 || v21 == 2) )
    {
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridBottomPadding::set(
        *((_QWORD *)this + 21),
        v20);
      v22 = *((_QWORD *)this + 21);
      v23 = *((_DWORD *)this + 121) - *((_DWORD *)this + 123);
      if ( v23 < 0 )
      {
        v23 = *((_DWORD *)this + 123) - *((_DWORD *)this + 121);
      }
      MulDiv(v23, 96, *((_DWORD *)this + 116));
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopBarVerticalAlignment::set(
        v22,
        v24);
      MulDiv(12, *((_DWORD *)this + 116), 96);
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridTopBottomPadding::set(
        *((_QWORD *)this + 21),
        v25);
    }
    else
    {
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridBottomPadding::set(
        *((_QWORD *)this + 21),
        v20);
      MulDiv(12, *((_DWORD *)this + 115), 96);
      WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::GridLeftRightPadding::set(
        *((_QWORD *)this + 21),
        v26);
    }
    v27 = *((_DWORD *)this + 120);
    *(float *)&v31.left = (float)v27;
    v28 = *((_DWORD *)this + 121);
    *(float *)&v31.top = (float)v28;
    *(float *)&v31.right = (float)(*((_DWORD *)this + 122) - v27);
    *(float *)&v31.bottom = (float)(*((_DWORD *)this + 123) - v28);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
      (__int64 **)this + 28,
      (__int128 *)&v31.left);
  }
  else
  {
    v9 = (volatile signed __int32 **)((char *)this + 184);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)v9) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator->(
                    v9,
                    &v35)
      + 274) = 0;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>(&v35);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)v9);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
}
