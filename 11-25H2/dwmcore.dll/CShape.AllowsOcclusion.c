/*
 * XREFs of ?AllowsOcclusion@CShape@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CShape::AllowsOcclusion(CShape *this)
{
  __int64 v1; // rdx
  char (__fastcall *v2)(CRectanglesShape *, unsigned int *); // rax
  __int64 v4; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v5 = 0;
  v2 = *(char (__fastcall **)(CRectanglesShape *, unsigned int *))(v1 + 64);
  if ( v2 == CRoundedRectangleShape::IsRectangles )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)this + 2)
                                                                                             + 16LL)) )
    {
      return 0;
    }
  }
  else
  {
    if ( v2 == CRectanglesShape::IsRectangles )
    {
      v4 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4;
    }
    else if ( (char *)v2 == (char *)CRegionShape::IsRectangles )
    {
      LODWORD(v4) = FastRegion::CRegion::GetRectangleCount((int **)this + 2);
    }
    else
    {
      if ( !v2(this, (unsigned int *)&v5) )
      {
        return 0;
      }
      LODWORD(v4) = v5;
    }
    if ( (_DWORD)v4 != 1 )
    {
      return 0;
    }
  }
  return 1;
}
