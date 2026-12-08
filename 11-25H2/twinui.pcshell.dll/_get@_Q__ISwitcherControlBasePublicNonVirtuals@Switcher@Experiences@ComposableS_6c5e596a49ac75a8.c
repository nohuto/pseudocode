/*
 * XREFs of ?get@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@InvokeAnimationCoordinator@SwitcherControlBase@2345@UE$AAAPE$AAUIAnimationCoordinator@2345@XZ
 * Callers:
 *     ?BeginInvokeAnimation@TaskViewFrame@@UEAAXXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _get__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__InvokeAnimationCoordinator_SwitcherControlBase_2345_UE_AAAPE_AAUIAnimationCoordinator_2345_XZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **))
{
  CWin32ApplicationView *v1; // rdi
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v7; // [rsp+38h] [rbp+10h] BYREF
  CWin32ApplicationView *v8; // [rsp+40h] [rbp+18h]

  v1 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           &v7);
    __abi_ThrowIfFailed(v2);
    v1 = v7;
  }
  v8 = v1;
  v3 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, struct IUnknown **))(*(_QWORD *)v1 + 80LL))(v1, &v6);
  __abi_winrt_ptr_dtor(v1);
  __abi_ThrowIfFailed(v3);
  v4 = __abi_winrt_ptr_ctor(v6);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v6);
  return v4;
}
