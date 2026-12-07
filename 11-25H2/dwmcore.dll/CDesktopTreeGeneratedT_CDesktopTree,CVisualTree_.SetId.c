/*
 * XREFs of ?SetId@?$CDesktopTreeGeneratedT@VCDesktopTree@@VCVisualTree@@@@QEAAJU_LUID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CDesktopTreeGeneratedT<CDesktopTree,CVisualTree>::SetId(CResource *a1, __int64 a2)
{
  *((_QWORD *)a1 + 329) = a2;
  CResource::OnPropertyChanged(a1);
  return 0LL;
}
