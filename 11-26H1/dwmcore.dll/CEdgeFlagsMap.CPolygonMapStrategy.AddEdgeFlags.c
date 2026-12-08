/*
 * XREFs of ?AddEdgeFlags@CPolygonMapStrategy@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callers:
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callees:
 *     ?DecomposeRectangleEdgeFlags@@YAXW4D2D1_EDGE_FLAGS@@PEAW41@111@Z
 *     ?TransformHomogeneousPoint@Matrix3x3@@QEBA?AUD2D_POINT_2F@@U2@@Z
 *     ?TryAddEdge@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_VECTOR_2F@@AEBUD2D_POINT_2F@@AEBIM@Z
 *     ?TryAddEdgeFromEndPoints@?$CConvexPolygonEdgeMap@I@@QEAA_NAEBUD2D_POINT_2F@@0AEBIM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CEdgeFlagsMap::CPolygonMapStrategy::AddEdgeFlags(
        unsigned __int64 *a1,
        int *a2,
        int a3,
        float *a4,
        float a5)
{
  int v8; // xmm2_4
  int v9; // xmm0_4
  int v10; // xmm1_4
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 *v13; // r10
  _QWORD *v14; // rax
  __int64 v15; // r10
  _QWORD *v16; // r9
  __int64 v17; // r11
  FLOAT *v18; // rsi
  float v19; // xmm0_4
  float v20; // xmm1_4
  unsigned int v21; // edi
  float v22; // xmm1_4
  FLOAT *v23; // rdx
  FLOAT *v24; // r8
  struct D2D_POINT_2F v26; // [rsp+30h] [rbp-50h] BYREF
  int v27; // [rsp+38h] [rbp-48h] BYREF
  int v28; // [rsp+3Ch] [rbp-44h]
  int v29; // [rsp+40h] [rbp-40h]
  int v30; // [rsp+44h] [rbp-3Ch]
  int v31; // [rsp+48h] [rbp-38h]
  int v32; // [rsp+4Ch] [rbp-34h]
  int v33; // [rsp+50h] [rbp-30h]
  int v34; // [rsp+54h] [rbp-2Ch]
  int v35; // [rsp+58h] [rbp-28h] BYREF
  int v36; // [rsp+5Ch] [rbp-24h] BYREF
  int v37; // [rsp+60h] [rbp-20h] BYREF
  int v38[3]; // [rsp+64h] [rbp-1Ch] BYREF

  DecomposeRectangleEdgeFlags(a3, v38, &v35, &v36, &v37);
  v8 = *a2;
  v9 = a2[2];
  v28 = a2[1];
  v30 = v28;
  v10 = a2[3];
  v11 = 0;
  v27 = v8;
  v29 = v9;
  v31 = v9;
  v32 = v10;
  v33 = v8;
  v34 = v10;
  if ( a4 )
  {
    v13 = (__int64 *)&v27;
    do
    {
      v14 = (_QWORD *)Matrix3x3::TransformHomogeneousPoint((Matrix3x3 *)a4, (struct D2D_POINT_2F)&v26, *v13);
      v13 = (__int64 *)(v15 + 8);
      *v16 = *v14;
    }
    while ( v17 != 1 );
    v18 = (FLOAT *)&v27;
    v19 = a4[3] * a4[1];
    v12 = 3LL;
    v20 = a4[4] * *a4;
    v21 = 0;
    v22 = v20 - v19;
    do
    {
      LODWORD(v26.x) = *(&v35 + v12);
      v23 = (FLOAT *)(&v27 + 2 * v12);
      if ( v22 >= 0.0 )
      {
        v24 = v18;
      }
      else
      {
        v24 = (FLOAT *)(&v27 + 2 * v12);
        v23 = v18;
      }
      CConvexPolygonEdgeMap<unsigned int>::TryAddEdgeFromEndPoints(a1, (__int64)v23, v24, (int *)&v26, a5);
      v12 = v21;
      v18 += 2;
      ++v21;
    }
    while ( v21 < 4 );
  }
  else
  {
    do
    {
      LODWORD(v26.x) = *(&v35 + v11);
      if ( v11 >= 4uLL )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      }
      LOBYTE(v12) = CConvexPolygonEdgeMap<unsigned int>::TryAddEdge(
                      a1,
                      (struct D2D_VECTOR_2F *)&flt_1802F81D0[8 * v11],
                      (__int64)(&v27 + 2 * v11),
                      &v26,
                      a5);
      ++v11;
    }
    while ( v11 < 4 );
  }
  return v12;
}
