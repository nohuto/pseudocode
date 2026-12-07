/*
 * XREFs of ?SetUpdateId@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnUpdateIdChanged@CFilterEffect@@QEAAXXZ
 */

__int64 __fastcall CFilterEffectGeneratedT<CFilterEffect,CEffect>::SetUpdateId(CFilterEffect *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 21) )
  {
    *((_DWORD *)a1 + 21) = a2;
    CFilterEffect::OnUpdateIdChanged(a1);
  }
  return 0LL;
}
