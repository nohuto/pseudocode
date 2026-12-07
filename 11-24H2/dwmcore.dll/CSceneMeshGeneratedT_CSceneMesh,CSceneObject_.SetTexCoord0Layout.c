/*
 * XREFs of ?SetTexCoord0Layout@?$CSceneMeshGeneratedT@VCSceneMesh@@VCSceneObject@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CSceneMeshGeneratedT<CSceneMesh,CSceneObject>::SetTexCoord0Layout(CResource *a1, int a2)
{
  if ( a2 != *((_DWORD *)a1 + 22) )
  {
    *((_DWORD *)a1 + 22) = a2;
    CResource::OnPropertyChanged(a1);
  }
  return 0LL;
}
