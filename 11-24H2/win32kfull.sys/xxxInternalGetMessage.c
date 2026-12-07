/*
 * XREFs of xxxInternalGetMessage
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxMNRemoveMessage@@YAHII@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserGetMessage
 *     NtUserPeekMessage
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNDoubleClick
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxTrackCaptionButton
 * Callees:
 *     ClientGetMessageMPH
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall xxxInternalGetMessage(
        struct tagMSG *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  unsigned __int64 v12; // [rsp+20h] [rbp-18h]

  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  LODWORD(v12) = a5;
  if ( *(int *)(CurrentThreadWin32Thread[61] + 28LL) <= 0 )
  {
    return xxxRealInternalGetMessage(a1, a2, a3, a4, v12, a6);
  }
  else
  {
    return ClientGetMessageMPH(a1, a2, a3, a4, a5, a6);
  }
}
