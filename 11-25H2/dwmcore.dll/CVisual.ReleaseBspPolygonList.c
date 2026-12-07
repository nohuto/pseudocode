/*
 * XREFs of ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CVisual::ReleaseBspPolygonList(CVisual *this)
{
  __int64 BspPolygonList; // rax
  _DWORD *v3; // rbx
  unsigned int i; // edi
  _DWORD *v5; // rcx

  BspPolygonList = CVisual::GetBspPolygonList((__int64)this);
  v3 = (_DWORD *)BspPolygonList;
  if ( BspPolygonList )
  {
    for ( i = *(_DWORD *)(BspPolygonList + 24); i; ReleaseInterface<CPolygon>((__int64 *)(*(_QWORD *)v3 + 8LL * i)) )
    {
      --i;
    }
    v3[6] = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v3, 8u);
    DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v3);
    operator delete(v3);
    v5 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v5 & 0x20000000) != 0 )
    {
      CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(v5, 3);
    }
  }
}
