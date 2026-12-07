/*
 * XREFs of ?TrimCornerRect@CArrayBasedCoverageSet@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 * Callers:
 *     ?CanDiscardCornerRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 * Callees:
 *     ?CheckOccludedAndOptimize@@YA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV1@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 */

char __fastcall CArrayBasedCoverageSet::TrimCornerRect(__int64 a1, __int128 *a2, int a3)
{
  unsigned int v3; // ebp
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_DWORD *)(a1 + 24);
  v6 = 0LL;
  v11 = *a2;
  while ( (unsigned int)v6 < v3 )
  {
    v7 = *(_QWORD *)a1 + 48 * v6;
    if ( *(_DWORD *)(v7 + 16) != a3 && !IsEmpty((const struct D2D_RECT_F *)v7) )
    {
      if ( *(_DWORD *)(v8 + 16) >= a3 )
      {
        if ( IsEmpty((const struct D2D_RECT_F *)v8)
          || *((float *)&v11 + 2) <= *(float *)&v11
          || *((float *)&v11 + 3) <= *((float *)&v11 + 1)
          || *(float *)(v8 + 8) <= *(float *)&v11
          || *((float *)&v11 + 2) <= *(float *)v8
          || *(float *)(v8 + 12) <= *((float *)&v11 + 1)
          || *((float *)&v11 + 3) <= *(float *)(v8 + 4) )
        {
          goto LABEL_17;
        }
        if ( *(_QWORD *)(v8 + 24) )
        {
          return 0;
        }
      }
      else if ( *(_QWORD *)(v8 + 24) )
      {
        goto LABEL_17;
      }
      if ( CheckOccludedAndOptimize((int *)&v11, (float *)v8, v9) )
      {
        return 1;
      }
    }
LABEL_17:
    v6 = (unsigned int)(v6 + 1);
  }
  return 0;
}
