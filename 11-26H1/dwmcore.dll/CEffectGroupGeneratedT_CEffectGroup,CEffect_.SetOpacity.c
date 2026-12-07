/*
 * XREFs of ?SetOpacity@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnOpacityChanged@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@IEAAXXZ
 */

__int64 __fastcall CEffectGroupGeneratedT<CEffectGroup,CEffect>::SetOpacity(__int64 a1, float a2)
{
  if ( a2 != *(float *)(a1 + 80) )
  {
    *(float *)(a1 + 80) = a2;
    CEffectGroupGeneratedT<CEffectGroup,CEffect>::OnOpacityChanged((_QWORD *)a1);
  }
  return 0LL;
}
