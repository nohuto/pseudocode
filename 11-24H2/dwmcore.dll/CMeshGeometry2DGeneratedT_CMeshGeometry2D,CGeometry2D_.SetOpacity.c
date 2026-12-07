/*
 * XREFs of ?SetOpacity@?$CMeshGeometry2DGeneratedT@VCMeshGeometry2D@@VCGeometry2D@@@@QEAAJH@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CMeshGeometry2DGeneratedT<CMeshGeometry2D,CGeometry2D>::SetOpacity(CResource *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 22) )
  {
    *((_DWORD *)a1 + 22) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
