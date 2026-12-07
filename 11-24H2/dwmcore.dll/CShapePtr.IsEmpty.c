/*
 * XREFs of ?IsEmpty@CShapePtr@@QEBA_NXZ
 * Callers:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?IsEmpty@CRectanglesShape@@UEBA_NXZ
 *     ?IsEmpty@CRoundedRectangleShape@@UEBA_NXZ
 *     ?IsRectEmptyOrInvalid@@YA_NPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CShapePtr::IsEmpty(LONG ***this)
{
  LONG **v1; // rcx
  bool (__fastcall *v2)(CRectanglesShape *); // rdx
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = *this;
  if ( !v1 )
  {
    return 1;
  }
  v2 = (bool (__fastcall *)(CRectanglesShape *))*((_QWORD *)*v1 + 2);
  if ( (char *)v2 == (char *)CShape::IsEmpty )
  {
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)*v1 + 6);
    v5 = 0LL;
    if ( v3 == CRegionShape::GetTightBounds )
    {
      v6 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect(v1 + 2, &v6) )
      {
        *(float *)&v5 = (float)v6.left;
        *((float *)&v5 + 1) = (float)v6.top;
        *((float *)&v5 + 2) = (float)v6.right;
        *((float *)&v5 + 3) = (float)v6.bottom;
      }
    }
    else
    {
      v3((__int64)v1, (__int64)&v5, 0LL);
    }
    result = IsRectEmptyOrInvalid((float *)&v5);
  }
  else if ( (char *)v2 == (char *)CRoundedRectangleShape::IsEmpty )
  {
    result = CRoundedRectangleShape::IsEmpty((CRoundedRectangleShape *)v1);
  }
  else
  {
    result = v2 == CRectanglesShape::IsEmpty
           ? CRectanglesShape::IsEmpty((CRectanglesShape *)v1)
           : (*((__int64 (__fastcall **)(LONG **))*v1 + 2))(v1);
  }
  if ( result )
  {
    return 1;
  }
  return result;
}
