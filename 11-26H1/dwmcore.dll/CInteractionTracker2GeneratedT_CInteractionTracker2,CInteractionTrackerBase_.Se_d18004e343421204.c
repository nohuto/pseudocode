/*
 * XREFs of ?SetInertiaModifierPositionXId@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@QEAAJH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2GeneratedT<CInteractionTracker2,CInteractionTrackerBase>::SetInertiaModifierPositionXId(
        __int64 a1,
        int a2)
{
  if ( a2 != *(_DWORD *)(a1 + 284) )
  {
    *(_DWORD *)(a1 + 284) = a2;
    *(_BYTE *)(a1 + 831) |= 0x40u;
  }
  return 0LL;
}
