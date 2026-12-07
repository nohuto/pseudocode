/*
 * XREFs of ?SetRequestedDeltaPositionClamping@CInteractionTracker2@@QEAAJH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetRequestedDeltaPositionClamping(CInteractionTracker2 *this, int a2)
{
  *((_DWORD *)this + 214) = a2;
  return 0LL;
}
