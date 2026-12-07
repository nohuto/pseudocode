/*
 * XREFs of ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     xxxActiveWindowTracking
 *     xxxEndDeferWindowPosEx
 *     xxxTurnOffCompositing
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(_QWORD *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // r8

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  *a1 = *(_QWORD *)(v5 + 456);
  *(_QWORD *)(v5 + 456) = a1;
  a1[1] = a2;
  return HMLockObject(a2);
}
