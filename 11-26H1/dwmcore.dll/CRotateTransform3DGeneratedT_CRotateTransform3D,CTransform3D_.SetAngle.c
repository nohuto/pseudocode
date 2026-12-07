/*
 * XREFs of ?SetAngle@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnOpacityChanged@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@IEAAXXZ
 */

__int64 __fastcall CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetAngle(__int64 a1, float a2)
{
  if ( a2 != *(float *)(a1 + 160) )
  {
    *(float *)(a1 + 160) = a2;
    CEffectGroupGeneratedT<CEffectGroup,CEffect>::OnOpacityChanged((_QWORD *)a1);
  }
  return 0LL;
}
