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
 *     ?TryDismissAsync@UnderlayInstance@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_e08935d099780f9e63b576af5ed85740___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall XamlGamingTaskViewHost::DismissViewAnimated(XamlGamingTaskViewHost *this)
{
  winrt::impl::implements_delegate_base **v2; // rax
  __int64 v3; // r9
  CWin32ApplicationView *v4; // rsi
  CWin32ApplicationView *v5; // rdi
  CWin32ApplicationView *v6; // rsi
  volatile int *v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  CWin32ApplicationView *v10; // [rsp+20h] [rbp-48h]
  CWin32ApplicationView *v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h]
  signed __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  int v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  winrt::impl::implements_delegate_base *v17; // [rsp+78h] [rbp+10h] BYREF
  volatile int *v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
    v14 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
    v15 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v14, 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
    {
      v2 = UnderlayInstance::TryDismissAsync(*((_QWORD *)this + 19), &v17);
      xwil::no_await<winrt::Windows::Foundation::IAsyncOperation<bool>>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v2);
    }
    else if ( *((_BYTE *)this + 112) )
    {
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        &v18,
        (volatile int *)this);
      v19 = Platform::Details::Heap::Allocate(24LL, 304LL);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        (volatile int **)&v17,
        v18);
      v4 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_e08935d099780f9e63b576af5ed85740___(
                                      v3,
                                      (volatile int *)&v17);
      v19 = (__int64)v4;
      v5 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v4);
      v19 = (__int64)v5;
      __abi_winrt_ptr_dtor(v4);
      v6 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v5);
      v12 = __abi_winrt_ptr_ctor((__int64)v6);
      v13 = 1;
      __abi_winrt_ptr_dtor(v6);
      v10 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 74),
                                       (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v10);
      __abi_winrt_ptr_dtor(v10);
      v11 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 74),
                                       (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      _DismissAnimated__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXPE_AAVAnimationCompletedEventHandler_2345__Z(
        (__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v11,
        (__int64)v5);
      __abi_winrt_ptr_dtor(v11);
      *((_BYTE *)this + 920) = 1;
      v13 = 0;
      wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___((__int64)&v12);
      __abi_winrt_ptr_dtor(v5);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        (__int64 *)&v18,
        v7);
    }
    else
    {
      CMultitaskingViewHostBase<IAllUpViewHost>::DismissView((__int64)this);
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x18A,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
                     v8);
    return (unsigned int)v17;
  }
  return result;
}
