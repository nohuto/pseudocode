/*
 * XREFs of ?OnAppSnapped@XamlSnapAssistViewHost@@UEAAJ_KURect@Foundation@Windows@ABI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$capture@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@P87@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@_EAEBQEAU8@@winrt@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@0@$$QEAPEAUIAppViewDataSourceAdapter@@$$QEAP86@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@_EAEBQEAU7@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?DismissViewAnimated@GuidedSnapAssistViewController@@QE$AAAXW4DismissOptions@@@Z
 *     ?get@SwitchItem@__ISwitchItemContextMenuArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUISwitchItem@Multitasking@5Internal@Windows@@XZ
 *     ?ItemSnapped@SnapAssistState@@QEAA?AU?$pair@W4SnapAssistStateTransition@@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@std@@PEAUHWND__@@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBURect@Foundation@9winrt@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUISwitchItemDataSource@Multitasking@5Internal@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall XamlSnapAssistViewHost::OnAppSnapped(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int128 *v4; // r14
  __int64 v6; // rdi
  const char *v7; // r9
  __int64 *v8; // rsi
  winrt::impl::implements_delegate_base **v9; // rax
  const char *v10; // r9
  winrt::impl::implements_delegate_base *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  CWin32ApplicationView *v15; // r14
  CWin32ApplicationView *v16; // rdi
  __int64 v17; // r14
  CWin32ApplicationView *v18; // rsi
  __int64 v19; // r9
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v21; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-50h] BYREF
  __int64 (__fastcall *v23)(__int64, __int64); // [rsp+40h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  __int128 v25; // [rsp+50h] [rbp-38h] BYREF
  int v26; // [rsp+60h] [rbp-28h] BYREF
  __int64 (__fastcall ***v27[4])(_QWORD, void *, CWin32ApplicationView **); // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  CWin32ApplicationView *v31; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v4 = a3;
    v6 = a1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v8 = (__int64 *)(v6 + 576);
    *(_QWORD *)&v25 = v6 + 576;
    if ( *(_QWORD *)(v6 + 576) )
    {
      try
      {
        v22 = a2;
        v21 = 0LL;
        v23 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
        v24 = *(_QWORD *)(v6 + 136);
        v9 = (winrt::impl::implements_delegate_base **)___capture_UISwitchItem_Multitasking_ComposableShell_Internal_Windows_winrt__PEAUIAppViewDataSourceAdapter__P87_EAAJPEAUHWND____AEBU_GUID__PEAPEAX__EAEBQEAU8__winrt__YA_AUISwitchItem_Multitasking_ComposableShell_Internal_Windows_0___QEAPEAUIAppViewDataSourceAdapter____QEAP86_EAAJPEAUHWND____AEBU_GUID__PEAPEAX__EAEBQEAU7__Z(
                                                         &v31,
                                                         &v24,
                                                         (__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))&v23,
                                                         &v22);
        if ( &v21 != v9 )
        {
          v11 = *v9;
          *v9 = 0LL;
          v21 = v11;
        }
        if ( v31 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x203,
          (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
          v10);
        v6 = a1;
        v4 = a3;
        v8 = (__int64 *)v25;
      }
      v25 = *v4;
      SnapAssistState::ItemSnapped(*v8, (__int64)&v26, v22, &v21, &v25);
      if ( v26 == 1 )
      {
        v15 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                         0,
                                         *(__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(v6 + 144),
                                         (__int64)&_uuidof__AVSnapAssist_Switcher_Experiences_ComposableShell_WindowsInternal__);
        v31 = v15;
        v16 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v15);
        v31 = v16;
        __abi_winrt_ptr_dtor(v15);
        if ( v16 )
        {
          v17 = *v8;
          v18 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemContextMenuArgsPublicNonVirtuals::SwitchItem::get((__int64)v16);
          *(_QWORD *)&v25 = v18;
          SnapAssistState::UpdateViewModel(v17, (__int64)v18, v27, v19);
          __abi_winrt_ptr_dtor(v18);
        }
        __abi_winrt_ptr_dtor(v16);
      }
      else if ( (unsigned int)(v26 - 2) <= 1 )
      {
        v14 = *(_QWORD *)(v6 + 96);
        if ( v14 )
        {
          GuidedSnapAssistViewController::DismissViewAnimated(v14 - 8, 1, v12, v13);
        }
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v27);
      if ( v21 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21C,
                           (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
                           v7);
  }
  return result;
}
