/*
 * XREFs of ?SetInteractions@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCInteraction@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendInteractions@CInteractionTracker2@@AEAAXAEBV?$span@PEAVCInteraction@@$0?0@gsl@@_N@Z
 */

__int64 __fastcall CInteractionTracker2::SetInteractions(__int64 a1, _QWORD *a2)
{
  CInteractionTracker2::SetOrAppendInteractions(a1, a2, 0);
  return 0LL;
}
