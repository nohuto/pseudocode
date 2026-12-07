/*
 * XREFs of ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 * Callers:
 *     ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?SetEmpty@CRegionShape@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGdiSpriteBitmap::GetAccumShape(__int64 a1, __int64 a2, char a3)
{
  FastRegion::CRegion **v3; // rdi
  _DWORD **v4; // r14
  signed __int32 v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  struct CShape *v11; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  v3 = (FastRegion::CRegion **)(a1 + 248);
  *(_BYTE *)(a2 + 8) = 0;
  v4 = (_DWORD **)(a1 + 176);
  if ( *(_BYTE *)(a1 + 154) )
  {
    CRegionShape::BuildFromCRegion(v3, (FastRegion::CRegion **)(a1 + 176));
    *(_BYTE *)(a1 + 154) = 0;
  }
  if ( a3 )
  {
    v11 = 0LL;
    v9 = CShape::CopyShape((CShape *)v3, 0LL, &v11);
    if ( v9 < 0 )
    {
      ModuleFailFastForHRESULT(v9, retaddr);
    }
    CShapePtr::~CShapePtr((CRectanglesShape **)a2);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    **v4 = 0;
    CRegionShape::SetEmpty((CRegionShape *)v3);
  }
  else
  {
    CShapePtr::~CShapePtr((CRectanglesShape **)a2);
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
