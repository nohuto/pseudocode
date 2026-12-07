/*
 * XREFs of ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 * Callers:
 *     ?DismissAnimated@TaskViewFrame@@UEAAXPE$AAUIMonitorFrameDismissAnimationCallback@@@Z
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **))
{
  CWin32ApplicationView *v1; // rdi
  int v2; // eax
  int v3; // ebx
  CWin32ApplicationView *v4; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v5; // [rsp+38h] [rbp+10h]

  v1 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           &v4);
    __abi_ThrowIfFailed(v2);
    v1 = v4;
  }
  v5 = v1;
  v3 = (*(__int64 (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v1 + 336LL))(v1);
  __abi_winrt_ptr_dtor(v1);
  __abi_ThrowIfFailed(v3);
}
