/*
 * XREFs of ?FillContainsPoint@ID2D1Geometry@@QEBAJUD2D_POINT_2F@@PEBUD2D_MATRIX_3X2_F@@PEAH@Z
 * Callers:
 *     ?HitTest@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ID2D1Geometry::FillContainsPoint(
        ID2D1Geometry *this,
        struct D2D_POINT_2F a2,
        const struct D2D_MATRIX_3X2_F *a3,
        int *a4)
{
  return (*(__int64 (__fastcall **)(ID2D1Geometry *, struct D2D_POINT_2F, _QWORD))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           0LL);
}
