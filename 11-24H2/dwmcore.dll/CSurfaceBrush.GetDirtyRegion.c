/*
 * XREFs of ?GetDirtyRegion@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     ?GetDirtyRegion@CMaskBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ?GetDirtyRegion@CPrimitiveGroupRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CSurfaceBrush::GetDirtyRegion(
        CSurfaceBrush *this,
        const struct D2D_SIZE_F *a2,
        struct CRectanglesShape *a3)
{
  __int64 v3; // rax
  const struct CRectanglesShape *v4; // r9
  bool (__fastcall *v6)(CPrimitiveGroupRenderStrategy *, const struct CSurfaceBrush *, const struct D2D_SIZE_F *, struct CRectanglesShape *); // rax
  const struct CSurfaceBrush *v9; // rdx
  CPrimitiveGroupRenderStrategy *v10; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( !v3 )
  {
    return 0;
  }
  if ( *((_QWORD *)this - 2) )
  {
    if ( *((_QWORD *)this - 2) != v3 )
    {
      return 0;
    }
    v6 = *(bool (__fastcall **)(CPrimitiveGroupRenderStrategy *, const struct CSurfaceBrush *, const struct D2D_SIZE_F *, struct CRectanglesShape *))(**((_QWORD **)this + 4) + 64LL);
    v9 = (CSurfaceBrush *)((char *)this - 104);
    v10 = (CPrimitiveGroupRenderStrategy *)*((_QWORD *)this + 4);
    if ( v6 == CPrimitiveGroupRenderStrategy::GetDirtyRegion )
    {
      return CPrimitiveGroupRenderStrategy::GetDirtyRegion(v10, v9, a2, a3);
    }
    else
    {
      return v6(v10, v9, a2, a3);
    }
  }
  else
  {
    v4 = (const struct CRectanglesShape *)*((_QWORD *)this + 11);
    if ( !v4 )
    {
      return 0;
    }
    return CSurfaceBrush::TransformDirtyRegion((CSurfaceBrush *)((char *)this - 104), 0LL, a2, v4, a3);
  }
}
