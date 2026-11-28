/*
 * XREFs of ?PointWithinPolygon@RegionMetadata@Diagnostics@Microsoft@@AEAA_NAEBV?$vector@NV?$allocator@N@std@@@std@@NN@Z @ 0x18027D330
 * Callers:
 *     ?IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18027CD3C (-IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::RegionMetadata::PointWithinPolygon(
        __int64 a1,
        double **a2,
        double a3,
        double a4)
{
  double *v4; // rbx
  bool v5; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r10
  double *v10; // r11
  unsigned __int64 v11; // r8
  double v12; // xmm3_8
  double v13; // xmm1_8
  double v14; // xmm2_8
  double v15; // xmm0_8
  double v16; // xmm0_8
  double v17; // xmm0_8

  v4 = *a2;
  v5 = 0;
  v8 = a2[1] - *a2;
  if ( v8 )
  {
    v9 = 3LL;
    v10 = *a2;
    v11 = ((v8 - 1) >> 1) + 1;
    do
    {
      v12 = v10[1];
      v13 = v4[(v9 - 1) % v8];
      v14 = v4[v9 % v8];
      if ( v12 <= v14 )
        v15 = v10[1];
      else
        v15 = v4[v9 % v8];
      if ( v15 <= a4 )
      {
        v16 = v14 <= v12 ? v10[1] : v4[v9 % v8];
        if ( a4 <= v16 )
        {
          if ( v13 <= *v10 )
            v17 = *v10;
          else
            v17 = v4[(v9 - 1) % v8];
          if ( a3 <= v17 && (v14 == v12 || (v13 - *v10) * (a4 - v12) / (v14 - v12) + *v10 >= a3) )
            v5 = !v5;
        }
      }
      v10 += 2;
      v9 += 2LL;
      --v11;
    }
    while ( v11 );
  }
  return v5;
}
