/*
 * XREFs of GetThreadDesktopWindow
 * Callers:
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _SelectPalette
 *     fnHkINLPCBTCREATESTRUCT
 *     GetLastTopMostWindow
 *     NtUserBuildHwndList
 *     NtUserSelectPalette
 *     RemoteRedrawRectangle
 *     xxxCreateWindowEx
 *     xxxDrawAnimatedRects
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

__int64 __fastcall GetThreadDesktopWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rax

  v2 = 0LL;
  if ( a1
    || (CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0LL, a2)) != 0LL
    && (a1 = *CurrentThreadWin32Thread) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 512);
    if ( v4 )
    {
      return *(_QWORD *)(v4 + 24);
    }
  }
  return v2;
}
