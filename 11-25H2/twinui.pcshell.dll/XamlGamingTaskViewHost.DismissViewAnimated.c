/*
 * XREFs of ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     ?ToggleAllUpView@XamlGamingTaskViewHost@@UEAAJXZ
 * Callees:
 *     ??$no_await@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@xwil@@YA?AUfire_and_forget@winrt@@U?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??0?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVXamlGamingTaskViewHost@@@Z
 *     ??1?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NXZ
 *     ?DismissAnimated@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXPE$AAVAnimationCompletedEventHandler@2345@@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 *     ?TryDismissAsync@UnderlayInstance@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@U?$weak_ref@ULightDismissWatcher@@@5@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_e08935d099780f9e63b576af5ed85740___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall XamlGamingTaskViewHost::DismissViewAnimated(XamlGamingTaskViewHost *this)
{
  __int64 v2; // r9
  CWin32ApplicationView *v3; // rsi
  CWin32ApplicationView *v4; // rdi
  CWin32ApplicationView *v5; // rsi
  volatile int *v6; // rdx
  const char *v7; // r9
  __int64 result; // rax
  CWin32ApplicationView *v9; // [rsp+20h] [rbp-48h]
  CWin32ApplicationView *v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+30h] [rbp-38h]
  signed __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  winrt::impl::implements_delegate_base *v16; // [rsp+78h] [rbp+10h] BYREF
  volatile int *v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
    v13 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
    v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v13, 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
    {
      v17 = 0LL;
      UnderlayInstance::TryDismissAsync(*((_QWORD *)this + 19), &v16, (__int64 *)&v17);
      xwil::no_await<winrt::Windows::Foundation::IAsyncOperation<bool>>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
    else if ( *((_BYTE *)this + 112) )
    {
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        &v17,
        (volatile int *)this);
      v18 = Platform::Details::Heap::Allocate(24LL, 304LL);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        (volatile int **)&v16,
        v17);
      v3 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_e08935d099780f9e63b576af5ed85740___(
                                      v2,
                                      (volatile int *)&v16);
      v18 = (__int64)v3;
      v4 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v3);
      v18 = (__int64)v4;
      __abi_winrt_ptr_dtor(v3);
      v5 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v4);
      v11 = __abi_winrt_ptr_ctor((__int64)v5);
      v12 = 1;
      __abi_winrt_ptr_dtor(v5);
      v9 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                      0,
                                      *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 74),
                                      (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v9);
      __abi_winrt_ptr_dtor(v9);
      v10 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 74),
                                       (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      _DismissAnimated__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXPE_AAVAnimationCompletedEventHandler_2345__Z(
        (__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v10,
        (__int64)v4);
      __abi_winrt_ptr_dtor(v10);
      *((_BYTE *)this + 920) = 1;
      v12 = 0;
      wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___((__int64)&v11);
      __abi_winrt_ptr_dtor(v4);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        (__int64 *)&v17,
        v6);
    }
    else
    {
      CMultitaskingViewHostBase<IAllUpViewHost>::DismissView((__int64)this);
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x18A,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
                     v7);
    return (unsigned int)v16;
  }
  return result;
}
