/*
 * XREFs of ?GetDestToTexSpaceTransform@CTreeEffectLayer@@QEAA?AVMatrix3x3@@I@Z
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callees:
 *     ?Invert@Matrix3x2F@D2D1@@QEAA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall CTreeEffectLayer::GetDestToTexSpaceTransform(__int64 a1, _DWORD *a2, unsigned int a3)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  int v13; // xmm0_4
  _DWORD *result; // rax
  int v15; // xmm1_4
  int v16; // xmm3_4
  int v17; // xmm4_4
  int v18; // xmm0_4
  int v19; // xmm1_4
  int v20; // [rsp+28h] [rbp-79h] BYREF
  int v21; // [rsp+2Ch] [rbp-75h]
  _DWORD v22[6]; // [rsp+30h] [rbp-71h] BYREF
  D2D1_MATRIX_3X2_F v23; // [rsp+48h] [rbp-59h] BYREF
  float v24[3]; // [rsp+60h] [rbp-41h] BYREF
  float v25; // [rsp+6Ch] [rbp-35h]
  float v26; // [rsp+70h] [rbp-31h]
  float v27; // [rsp+74h] [rbp-2Dh]
  __int128 v28; // [rsp+78h] [rbp-29h] BYREF
  float v29; // [rsp+88h] [rbp-19h]
  float v30; // [rsp+8Ch] [rbp-15h]
  _BYTE v31[24]; // [rsp+90h] [rbp-11h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL))(
    *(_QWORD *)(a1 + 8) + 8LL,
    &v20);
  v6 = *(float *)(a1 + 280);
  v7 = (float)*(int *)(a1 + 16);
  v8 = (float)*(int *)(a1 + 20);
  v9 = (float)(*(float *)(a1 + 196) - v7) * v6;
  v10 = (float)(*(float *)(a1 + 200) - v8) * v6;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 256) + 704LL) )
  {
    v9 = *(float *)(a1 + 228) - v7;
    v10 = *(float *)(a1 + 232) - v8;
  }
  v23 = *(D2D1_MATRIX_3X2_F *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 248) + 128LL)
                                                                        + 24LL))(
                                *(_QWORD *)(*(_QWORD *)(a1 + 248) + 128LL),
                                a3);
  if ( !D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)&v23) )
  {
    D2D1::Matrix3x2F::Invert(&v23);
    v9 = v9 + v23.dx;
    v23.dx = 0.0;
    v10 = v10 + v23.dy;
    v23.dy = 0.0;
  }
  v24[1] = 0.0;
  v24[2] = 0.0;
  v11 = (float)v21;
  v24[0] = 1.0 / (float)v20;
  v25 = 1.0 / (float)v21;
  v26 = 0.0 - (float)(v24[0] * 0.0);
  v27 = 0.0 - (float)(v25 * 0.0);
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)v31,
    (const struct D2D1::Matrix3x2F *)v24,
    (const struct D2D1::Matrix3x2F *)&v23);
  v29 = v9 / v12;
  v30 = v10 / v11;
  v28 = *(_OWORD *)&_xmm;
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)v22,
    (const struct D2D1::Matrix3x2F *)v31,
    (const struct D2D1::Matrix3x2F *)&v28);
  v13 = v22[2];
  result = a2;
  v15 = v22[3];
  v16 = v22[0];
  v17 = v22[1];
  a2[2] = 0;
  a2[5] = 0;
  a2[3] = v13;
  v18 = v22[4];
  a2[4] = v15;
  v19 = v22[5];
  a2[6] = v18;
  a2[7] = v19;
  *a2 = v16;
  a2[1] = v17;
  a2[8] = 1065353216;
  return result;
}
