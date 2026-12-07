/*
 * XREFs of ?GenerateTaps@CGaussianKernel@@SAXAEAV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@MM@Z
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??$emplace_back@AEAMMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAAAEAUKernelTap@@AEAM$$QEAM0@Z
 *     ??$emplace_back@MAEAMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAAAEAUKernelTap@@$$QEAMAEAM1@Z
 *     ?reserve@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAAX_K@Z
 *     ceilf_0
 *     expf_0
 */

void __fastcall CGaussianKernel::GenerateTaps(__int64 *a1, char a2, float a3, float a4)
{
  float v6; // xmm1_4
  unsigned int v7; // esi
  __int64 v8; // r15
  __int64 v9; // rbx
  float v10; // xmm7_4
  int v11; // edi
  float v12; // xmm8_4
  float v13; // xmm9_4
  float v14; // xmm10_4
  float v15; // xmm0_4
  float v16; // xmm7_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm0_4
  __int64 v20; // rax
  float v21; // xmm0_4
  int v22[16]; // [rsp+20h] [rbp-60h] BYREF
  float v23; // [rsp+C0h] [rbp+40h] BYREF
  float v24; // [rsp+C8h] [rbp+48h] BYREF

  v6 = fmaxf(1.0, ceilf_0(a3 * a4));
  v7 = (int)ceilf_0((float)(int)v6 * 0.5);
  v8 = v7;
  std::vector<KernelTap>::reserve((__int64)a1, v7);
  v9 = 0LL;
  v10 = 0.0;
  v11 = 0;
  if ( !v7 )
  {
    goto LABEL_6;
  }
  v22[0] = 0;
  v12 = (float)(a3 * a3) + (float)(a3 * a3);
  if ( !a2 )
  {
    do
    {
      v13 = (float)v11 + (float)v11;
      v14 = expf_0(COERCE_FLOAT(COERCE_UNSIGNED_INT(v13 * v13) ^ _xmm) / v12);
      v15 = expf_0(COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v13 + 1.0) * (float)(v13 + 1.0)) ^ _xmm) / v12);
      if ( !v11 )
      {
        v14 = v14 * 0.5;
      }
      v23 = v15 + v14;
      v24 = (float)(v15 / (float)(v15 + v14)) + v13;
      std::vector<KernelTap>::emplace_back<float &,float,float &>((__int64)a1, &v24, v22, &v23);
      v10 = v10 + v23;
      ++v11;
    }
    while ( v11 < v7 );
LABEL_6:
    v16 = v10 + v10;
    if ( !v7 )
    {
      return;
    }
    goto LABEL_12;
  }
  do
  {
    v17 = (float)v11 + (float)v11;
    v18 = expf_0(COERCE_FLOAT(COERCE_UNSIGNED_INT(v17 * v17) ^ _xmm) / v12);
    v19 = expf_0(COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v17 + 1.0) * (float)(v17 + 1.0)) ^ _xmm) / v12);
    if ( !v11 )
    {
      v18 = v18 * 0.5;
    }
    v23 = v19 + v18;
    v24 = (float)(v19 / (float)(v19 + v18)) + v17;
    std::vector<KernelTap>::emplace_back<float,float &,float &>((__int64)a1, v22, &v24, &v23);
    v10 = v10 + v23;
    ++v11;
  }
  while ( v11 < v7 );
  v16 = v10 + v10;
LABEL_12:
  v20 = *a1;
  do
  {
    v21 = *(float *)(v9 + v20 + 8);
    v9 += 12LL;
    *(float *)(v9 + v20 - 4) = v21 / v16;
    --v8;
  }
  while ( v8 );
}
