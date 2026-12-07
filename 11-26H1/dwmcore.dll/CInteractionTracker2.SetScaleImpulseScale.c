/*
 * XREFs of ?SetScaleImpulseScale@CInteractionTracker2@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetScaleImpulseScale(CInteractionTracker2 *this, float a2)
{
  *((float *)this + 221) = a2;
  return 0LL;
}
