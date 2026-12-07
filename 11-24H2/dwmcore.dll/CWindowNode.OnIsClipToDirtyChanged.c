/*
 * XREFs of ?OnIsClipToDirtyChanged@CWindowNode@@AEAAXXZ
 * Callers:
 *     ?SetIsClipToDirty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CWindowNode::OnIsClipToDirtyChanged(CWindowNode *this)
{
  unsigned __int64 v2; // rdx
  __int64 *v3; // r8
  _QWORD *v4; // r8
  unsigned __int64 Count; // rax

  if ( CPtrArray<CVisual>::GetCount((_QWORD *)this + 104) )
  {
    do
    {
      *((_BYTE *)__A__CPtrArray___CBX__QEBAPEBX_K_Z(v3, v2) + 152) = *((_BYTE *)this + 752);
      Count = CPtrArray<CVisual>::GetCount(v4);
    }
    while ( v2 < Count );
  }
  SAFE_DELETE<CShape>((CRegionShape **)this + 111);
  CVisual::PropagateFlags(this, 5u);
}
