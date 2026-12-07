/*
 * XREFs of ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     NtUserCreateWindowEx
 *     NtUserUpdateLayeredWindow
 *     xxxActiveWindowTracking
 *     xxxCancelTracking
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDDETrackGetMessageHook
 *     xxxDestroyWindow
 *     xxxEndDeferWindowPosEx
 *     xxxInheritWindowMonitor
 *     xxxLoadSysMenu
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxTrackPopupMenuEx
 *     xxxTurnOffCompositing
 * Callees:
 *     <none>
 */

void __fastcall Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
        _QWORD *BugCheckParameter3,
        __int64 a2)
{
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v4; // rdx
  _QWORD *v5; // rcx

  if ( *BugCheckParameter3 != -1LL )
  {
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter3, a2);
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = *(_QWORD **)(v4 + 456);
    if ( v5 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v4, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v4 + 456) = *v5;
    HMUnlockObject(v5[1]);
  }
}
