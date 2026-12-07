/*
 * XREFs of GetPhysicalScreenRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     CreatePseudoDigitizerDevice
 *     GetHimetricScaleForMonitor
 *     xxxCreateDesktopEx
 *     xxxRemoteConsoleShadowStart
 *     xxxSnapWindow
 *     zzzResetSharedDesktops
 * Callees:
 *     <none>
 */

_OWORD *__fastcall GetPhysicalScreenRect(_OWORD *a1)
{
  __int128 v2; // xmm0
  _OWORD *result; // rax

  v2 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(a1) + 44480) + 24LL);
  result = a1;
  *a1 = v2;
  return result;
}
