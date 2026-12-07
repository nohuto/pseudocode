/*
 * XREFs of ?HitTest@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnsureHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?FillContainsPoint@ID2D1Geometry@@QEBAJUD2D_POINT_2F@@PEBUD2D_MATRIX_3X2_F@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::HitTest(
        CPrimitiveGroup *this,
        const struct D2D_SIZE_F *a2,
        const struct D2D_POINT_2F *a3,
        bool *a4)
{
  double v4; // xmm2_8
  bool v5; // bl
  float y; // xmm1_4
  const struct D2D_MATRIX_3X2_F *v10; // r8
  __int64 v11; // rcx
  ID2D1Geometry *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  *a4 = 0;
  if ( *((_BYTE *)this + 402) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1191LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\primitivegroup.cpp",
      (const char *)a4);
  }
  if ( *((_QWORD *)this + 41) )
  {
    if ( a3->x >= *((float *)this + 27) && *((float *)this + 29) >= a3->x )
    {
      y = a3->y;
      if ( y >= *((float *)this + 28)
        && *((float *)this + 30) >= y
        && (int)CPrimitiveGroup::EnsureHitTestRegions(this, (__int64)a2, v4) >= 0 )
      {
        v11 = *((_QWORD *)this + 11);
        v15 = 0;
        if ( v11 && ((*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *a3, 0LL), v15)
          || (v13 = (ID2D1Geometry *)*((_QWORD *)this + 12)) != 0LL
          && (ID2D1Geometry::FillContainsPoint(v13, *a3, v10, &v15), v15) )
        {
          v5 = 1;
        }
        *a4 = v5;
      }
    }
  }
  return 0LL;
}
