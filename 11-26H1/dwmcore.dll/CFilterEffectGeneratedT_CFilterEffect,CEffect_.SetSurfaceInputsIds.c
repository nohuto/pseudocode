/*
 * XREFs of ?SetSurfaceInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@QEAAJAEBV?$span@$$CBI$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetOrAppendSurfaceInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 */

__int64 __fastcall CFilterEffectGeneratedT<CFilterEffect,CEffect>::SetSurfaceInputsIds(char **a1, __int64 a2)
{
  return CFilterEffectGeneratedT<CFilterEffect,CEffect>::SetOrAppendSurfaceInputsIds(a1, a2, 0);
}
