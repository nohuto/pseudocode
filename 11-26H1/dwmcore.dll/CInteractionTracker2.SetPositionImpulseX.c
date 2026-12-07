/*
 * XREFs of ?SetPositionImpulseX@CInteractionTracker2@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetPositionImpulseX(CInteractionTracker2 *this, float a2)
{
  *((float *)this + 209) = a2;
  return 0LL;
}
