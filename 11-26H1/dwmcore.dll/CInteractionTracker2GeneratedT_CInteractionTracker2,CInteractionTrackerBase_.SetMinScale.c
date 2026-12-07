/*
 * XREFs of ?SetMinScale@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2GeneratedT<CInteractionTracker2,CInteractionTrackerBase>::SetMinScale(
        __int64 a1,
        float a2)
{
  if ( a2 != *(float *)(a1 + 236) )
  {
    *(float *)(a1 + 236) = a2;
    *(_BYTE *)(a1 + 830) |= 8u;
  }
  return 0LL;
}
