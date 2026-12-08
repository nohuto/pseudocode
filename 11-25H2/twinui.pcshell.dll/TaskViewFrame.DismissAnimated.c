/*
 * XREFs of ?DismissAnimated@TaskViewFrame@@UEAAXPE$AAUIMonitorFrameDismissAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?DismissAnimated@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXPE$AAVAnimationCompletedEventHandler@2345@@Z
 *     ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_c4c5c4b54f46ee55e98247dc2d6953d1___
 */

// Hidden C++ exception states: #wind=12
void __fastcall TaskViewFrame::DismissAnimated(_QWORD *a1, __int64 a2)
{
  struct IUnknown *v3; // r14
  CWin32ApplicationView *v4; // rdi
  struct IUnknown *v5; // rsi
  struct IUnknown *v6; // rsi
  struct IUnknown *v7; // r15
  struct IUnknown *v8; // rsi
  CWin32ApplicationView *v9; // r12
  __int64 (__fastcall ***v10)(_QWORD, void *, struct IUnknown **); // rcx
  CWin32ApplicationView *v11; // rsi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, void *, struct IUnknown **); // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 v16[3]; // [rsp+30h] [rbp-48h] BYREF
  char v17; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct IUnknown *v19; // [rsp+88h] [rbp+10h]
  struct IUnknown *v21; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v22; // [rsp+98h] [rbp+20h]

  try
  {
    v3 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a2);
    v19 = v3;
    v22 = a1;
    v4 = 0LL;
    if ( a1 )
    {
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
    v5 = (struct IUnknown *)Platform::Details::Heap::Allocate(24LL, 304LL);
    v21 = v5;
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      v16,
      (struct IInspectable *)a1);
    v16[1] = __abi_winrt_ptr_ctor(v3);
    v6 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_c4c5c4b54f46ee55e98247dc2d6953d1___(
                              v5,
                              v16);
    v21 = v6;
    v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v6);
    v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(v7);
    v9 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(v8);
    v16[2] = (__int64)v9;
    v17 = 1;
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v8);
    v10 = (__int64 (__fastcall ***)(_QWORD, void *, struct IUnknown **))a1[18];
    v11 = 0LL;
    v21 = 0LL;
    if ( v10 )
    {
      v12 = (**v10)(
              v10,
              &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
              &v21);
      __abi_ThrowIfFailed(v12);
      v11 = (CWin32ApplicationView *)v21;
    }
    _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v11);
    __abi_winrt_ptr_dtor(v11);
    v13 = (__int64 (__fastcall ***)(_QWORD, void *, struct IUnknown **))a1[18];
    v21 = 0LL;
    if ( v13 )
    {
      v14 = (**v13)(
              v13,
              &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
              &v21);
      __abi_ThrowIfFailed(v14);
      v4 = (CWin32ApplicationView *)v21;
    }
    _DismissAnimated__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXPE_AAVAnimationCompletedEventHandler_2345__Z(
      (__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v4,
      (__int64)v7);
    __abi_winrt_ptr_dtor(v4);
    __abi_winrt_ptr_dtor(v9);
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v7);
    (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE5,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
      v15);
    v3 = v19;
  }
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v3);
}
