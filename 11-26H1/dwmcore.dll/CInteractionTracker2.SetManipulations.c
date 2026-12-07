/*
 * XREFs of ?SetManipulations@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCManipulation@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendManipulations@CInteractionTracker2@@AEAAXAEBV?$span@PEAVCManipulation@@$0?0@gsl@@_N@Z
 */

__int64 __fastcall CInteractionTracker2::SetManipulations(__int64 a1, _QWORD *a2)
{
  CInteractionTracker2::SetOrAppendManipulations(a1, a2, 0);
  return 0LL;
}
