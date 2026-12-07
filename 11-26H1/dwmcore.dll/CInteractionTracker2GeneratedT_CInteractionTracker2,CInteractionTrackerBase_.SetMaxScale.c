/*
 * XREFs of ?SetMaxScale@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker2GeneratedT<CInteractionTracker2,CInteractionTrackerBase>::SetMaxScale(
        __int64 a1,
        float a2)
{
  if ( a2 != *(float *)(a1 + 244) )
  {
    *(float *)(a1 + 244) = a2;
    *(_BYTE *)(a1 + 830) |= 0x10u;
  }
  return 0LL;
}
