/*
 * XREFs of ?SetRequestedPositionX@CInteractionTracker2@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetRequestedPositionX(CInteractionTracker2 *this, float a2)
{
  *((float *)this + 216) = a2;
  return 0LL;
}
