/*
 * XREFs of ?GetBoundsForOcclusion@CShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShape::GetBoundsForOcclusion(_QWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, struct D2D_RECT_F *, __int64); // rax
  _OWORD *v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // r14

  v4 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*a1 + 48LL);
  if ( v4 == CRectanglesShape::GetTightBounds )
  {
    v5 = (_OWORD *)a1[2];
    if ( (_OWORD *)a1[3] == v5 )
    {
      result = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)a2 = 0LL;
    }
    else
    {
      v6 = 1LL;
      *(_OWORD *)a2 = *v5;
      v7 = a1[2];
      if ( (unsigned __int64)((a1[3] - v7) >> 4) > 1 )
      {
        v9 = 16LL;
        do
        {
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)a2, (float *)(v9 + v7));
          v7 = a1[2];
          ++v6;
          v9 += 16LL;
        }
        while ( v6 < (a1[3] - v7) >> 4 );
      }
      return 0LL;
    }
  }
  else if ( v4 == CRegionShape::GetTightBounds )
  {
    return CRegionShape::GetTightBounds((__int64)a1, (struct D2D_RECT_F *)a2, 0LL);
  }
  else
  {
    return v4((__int64)a1, (struct D2D_RECT_F *)a2, 0LL);
  }
  return result;
}
