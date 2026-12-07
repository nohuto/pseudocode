/*
 * XREFs of xxxReleaseCapture
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserReleaseCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxEndScroll
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNReleaseCapture
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     bSetDevDragRect
 */

__int64 __fastcall xxxReleaseCapture(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rbx
  __int64 UserSessionState; // rax
  struct tagRECT *v6; // rdx
  struct MOVESIZEDATA *v7; // rcx

  v2 = PtiCurrent(a1, a2);
  v3 = v2;
  if ( (*(_DWORD *)(*((_QWORD *)v2 + 59) + 500LL) & 0x100000) != 0 )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v2 + 90) && (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 0x10) != 0 )
  {
    UserSessionState = W32GetUserSessionState(0LL);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL), 0LL, 0LL, 0);
    v7 = (struct MOVESIZEDATA *)*((_QWORD *)v3 + 90);
    if ( (*((_DWORD *)v7 + 50) & 0x20) == 0 )
    {
      xxxDrawDragRect(v7, v6, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)v3 + 134, 0xFFFF7FEF);
  }
  xxxCapture(v3, 0LL, 0);
  return 1LL;
}
