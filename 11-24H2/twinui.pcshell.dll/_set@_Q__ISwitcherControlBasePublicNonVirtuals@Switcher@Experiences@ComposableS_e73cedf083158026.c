/*
 * XREFs of ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@DismissAnimationTelemetryId@SwitcherControlBase@2345@UE$AAAXVGuid@Platform@@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__DismissAnimationTelemetryId_SwitcherControlBase_2345_UE_AAAXVGuid_Platform___Z(
        __int64 (__fastcall ***a1)(_QWORD, void *, CWin32ApplicationView **),
        __int128 *a2)
{
  CWin32ApplicationView *v3; // rdi
  int v4; // eax
  __int64 v5; // rax
  int v6; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  CWin32ApplicationView *v8; // [rsp+40h] [rbp+8h] BYREF
  CWin32ApplicationView *v9; // [rsp+48h] [rbp+10h]

  v3 = 0LL;
  v8 = 0LL;
  if ( a1 )
  {
    v4 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           &v8);
    __abi_ThrowIfFailed(v4);
    v3 = v8;
  }
  v9 = v3;
  v5 = *(_QWORD *)v3;
  v7 = *a2;
  v6 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int128 *))(v5 + 312))(v3, &v7);
  __abi_winrt_ptr_dtor(v3);
  __abi_ThrowIfFailed(v6);
}
