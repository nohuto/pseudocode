/*
 * XREFs of ?SetDCompCreation@CInteractionTracker2@@QEAAJH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2::SetDCompCreation(CInteractionTracker2 *this)
{
  *((_BYTE *)this + 829) |= 0x20u;
  return 0LL;
}
