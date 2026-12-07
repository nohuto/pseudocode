/*
 * XREFs of ?SetPositionShiftQueueId@CInteractionTracker2@@QEAAJH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetPositionShiftQueueId(CInteractionTracker2 *this)
{
  *((_BYTE *)this + 832) |= 8u;
  return 0LL;
}
