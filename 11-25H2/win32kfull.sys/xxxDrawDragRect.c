/*
 * XREFs of ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 * Callers:
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     xxxCancelTrackingForThread
 *     xxxReleaseCapture
 * Callees:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 */

void __fastcall xxxDrawDragRect(struct MOVESIZEDATA *a1, struct tagRECT *a2, int a3)
{
  xxxDrawDragRectEx(a1, 0LL, a3, (struct tagRECT *)((char *)a1 + 24));
}
