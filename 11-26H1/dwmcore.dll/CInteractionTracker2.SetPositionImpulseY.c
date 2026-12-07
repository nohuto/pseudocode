/*
 * XREFs of ?SetPositionImpulseY@CInteractionTracker2@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetPositionImpulseY(CInteractionTracker2 *this, float a2)
{
  *((float *)this + 210) = a2;
  return 0LL;
}
