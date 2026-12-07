/*
 * XREFs of ?SetPrimitiveTopology@?$CSceneMeshGeneratedT@VCSceneMesh@@VCSceneObject@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CSceneMeshGeneratedT<CSceneMesh,CSceneObject>::SetPrimitiveTopology(CResource *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 18) )
  {
    *((_DWORD *)a1 + 18) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
