/*
 * XREFs of ?AppendBrushes@CEffectBrush@@QEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendBrushes@CEffectBrush@@AEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@_N@Z
 */

__int64 __fastcall CEffectBrush::AppendBrushes(CEffectBrush *a1, __int64 *a2)
{
  return CEffectBrush::SetOrAppendBrushes(a1, a2, 1);
}
