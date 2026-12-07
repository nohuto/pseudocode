/*
 * XREFs of ?SetCompositeMode@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CEffectGroupGeneratedT<CEffectGroup,CEffect>::SetCompositeMode(CResource *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 21) )
  {
    *((_DWORD *)a1 + 21) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
