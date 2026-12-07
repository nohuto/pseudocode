/*
 * XREFs of _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_a3b1a5efa940eb4938a491b1a4a3cfe8___::Invoke
 * Callees:
 *     ??$convert_from_abi@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$from_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??$query@UIXamlSnapAssistViewHostInternal@@@?$com_ptr_t@UIMultitaskingViewHost@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIXamlSnapAssistViewHostInternal@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetTargetRegion@SnapAssistState@@QEAA?AUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?SnapPending@SnapAssistState@@QEAAXPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()(__int64 a1)
{
  struct IUnknown *v2; // r12
  __int64 (__fastcall ****ApplicationViewForItem)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  struct IApplicationView *v4; // rdx
  __int64 (__fastcall ***v5)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  HWND WindowForView; // r14
  __int64 v7; // rdi
  SnapAssistState **v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // r15
  void (__fastcall *v13)(__int64, _BYTE *, winrt *); // r13
  winrt *v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _OWORD *TargetRegion; // rdx
  __int64 v19; // r8
  __int64 (__fastcall *v20)(__int64, HWND, __int64, std::_Ref_count_base **, int); // rax
  signed int v21; // eax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 result; // rax
  int v25; // [rsp+20h] [rbp-C8h]
  volatile signed __int32 *v26; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-A0h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v31; // [rsp+60h] [rbp-88h] BYREF
  __int128 v32; // [rsp+68h] [rbp-80h] BYREF
  __int64 v33; // [rsp+78h] [rbp-70h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v35[16]; // [rsp+90h] [rbp-58h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = *(struct IUnknown **)(a1 + 8);
  try
  {
    ApplicationViewForItem = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))AppViewDataSourceHelpers::TryGetApplicationViewForItem(&v33, *(_QWORD *)(a1 + 8));
    v5 = *ApplicationViewForItem;
    *ApplicationViewForItem = 0LL;
    v34[1] = (__int64)v5;
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( !v5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        68LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)0x8000FFFFLL,
        v25);
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(v5, v4);
    if ( !WindowForView )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        71LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)0x80070057LL,
        v25);
    }
    v7 = *(_QWORD *)(a1 + 16);
    v8 = (SnapAssistState **)(v7 + 384);
    v9 = *(_QWORD *)(v7 + 384);
    if ( (unsigned __int64)((__int64)(*(_QWORD *)(v9 + 56) - *(_QWORD *)(v9 + 48)) >> 5) <= 1 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                    (volatile signed __int32 **)(v9 + 200),
                    (__int64 *)&v26)
               + 287) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v26);
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        (__int64 *)&v26,
        (__int64 *)(v7 + 80));
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v30, (_QWORD *)(v7 + 384));
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v31, v30);
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        (__int64 *)&v32 + 1,
        (__int64 *)&v26);
      winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___(
        &v27,
        &v31);
      v34[0] = 5000000LL;
      v10 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(&v28, &v27, v34);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v7 + 376), v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
      if ( v27 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
      }
      if ( v30[1] )
      {
        std::_Ref_count_base::_Decref(v30[1]);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
    }
    v11 = wil::com_ptr_t<IMultitaskingViewHost,wil::err_exception_policy>::query<IXamlSnapAssistViewHostInternal>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(v7 + 56),
            &v28);
    v12 = *v11;
    v13 = *(void (__fastcall **)(__int64, _BYTE *, winrt *))(*(_QWORD *)*v11 + 40LL);
    v14 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v26, v2);
    v13(v12, v35, v14);
    if ( v26 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    SnapAssistState::SnapPending(*v8, WindowForView, (const struct winrt::Windows::Foundation::Rect *)v35, v15);
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>(
      (winrt *)&v29,
      *(struct IUnknown **)(v7 + 168));
    TargetRegion = SnapAssistState::GetTargetRegion((__int64)*v8, &v36, v16, v17);
    v19 = *((_QWORD *)*v8 + 19);
    LODWORD(v31) = 0;
    v32 = 0LL;
    v20 = *(__int64 (__fastcall **)(__int64, HWND, __int64, std::_Ref_count_base **, int))(*(_QWORD *)v29 + 48LL);
    *(_OWORD *)v30 = *(_OWORD *)((char *)TargetRegion + 8);
    v21 = v20(v29, WindowForView, v19, v30, 2);
    if ( v21 < 0 )
    {
      winrt::throw_hresult(v21, (unsigned int *)&v31, v22);
    }
    if ( v29 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v29);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v5)[2])(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
                           v23);
  }
  return result;
}
