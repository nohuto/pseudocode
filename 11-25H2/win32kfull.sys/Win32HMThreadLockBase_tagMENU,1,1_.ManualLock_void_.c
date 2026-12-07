/*
 * XREFs of ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     xxxCreateDesktopEx
 *     xxxHandleMenuMessages
 *     xxxMNInvertItem
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSnapWindow
 *     xxxTranslateAccelerator
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>(__int64 *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // r8
  __int64 result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  result = *(_QWORD *)(v5 + 456);
  *a1 = result;
  *(_QWORD *)(v5 + 456) = a1;
  a1[1] = a2;
  if ( a2 )
  {
    return HMLockObject(a2);
  }
  return result;
}
