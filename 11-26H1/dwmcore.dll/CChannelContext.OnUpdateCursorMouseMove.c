/*
 * XREFs of ?OnUpdateCursorMouseMove@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CChannelContext::OnUpdateCursorMouseMove(CChannelContext *this)
{
  *((_BYTE *)g_pComposition + 6496) = 1;
}
