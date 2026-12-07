/*
 * XREFs of ?Multiply@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D3DXQuaternionMultiply@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Scale@CExpressionValueStack@@QEAAJXZ
 */

__int64 __fastcall CExpressionValueStack::Multiply(CExpressionValueStack *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // eax
  __int64 result; // rax
  unsigned int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  const struct D2DQuaternion *v10; // rdx
  int v11; // ecx
  float v12; // xmm0_4
  float v13; // xmm9_4
  float v14; // xmm5_4
  float v15; // xmm8_4
  float v16; // xmm10_4
  float v17; // xmm11_4
  float v18; // xmm12_4
  float v19; // xmm7_4
  float v20; // xmm4_4
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  unsigned int v24; // ebx
  float v25; // xmm7_4
  float v26; // xmm6_4
  __int128 v27; // xmm0
  float v28; // xmm8_4
  float v29; // xmm7_4
  float v30; // xmm6_4
  __m128 v31; // xmm9
  float v32; // xmm6_4
  float v33; // xmm7_4
  float v34; // xmm8_4
  __m128 v35; // xmm9
  __m128 v36; // xmm9
  __m128 v37; // xmm9
  __int128 v38; // [rsp+30h] [rbp-C8h] BYREF
  _OWORD v39[4]; // [rsp+40h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v4 = *((_DWORD *)this + 24);
  if ( v4 < 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
      (const char *)0x8000000BLL);
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x8000000B,
      0x237u,
      0LL);
    return 2147483659LL;
  }
  v7 = v4 - 1;
  *((_DWORD *)this + 24) = v7;
  v8 = *(_QWORD *)this + 72LL * (v7 - 1);
  v9 = *(_DWORD *)(v8 + 64);
  v10 = (const struct D2DQuaternion *)(v8 + 72);
  v11 = *(_DWORD *)(v8 + 136);
  if ( v9 == v11 )
  {
    switch ( v9 )
    {
      case 18:
        v12 = *(float *)v10 * *(float *)v8;
        *(_DWORD *)(v8 + 64) = 18;
        *(float *)v8 = v12;
        break;
      case 104:
        v13 = *(float *)(v8 + 80);
        v14 = *(float *)v8;
        v15 = *(float *)(v8 + 8);
        v16 = *(float *)v10;
        v17 = *(float *)(v8 + 76);
        v18 = *(float *)(v8 + 84);
        v19 = (float)((float)(v13 * *(float *)(v8 + 20)) + (float)(*(float *)v10 * *(float *)(v8 + 16)))
            + *(float *)(v8 + 88);
        v20 = (float)((float)(v18 * *(float *)(v8 + 20)) + (float)(v17 * *(float *)(v8 + 16))) + *(float *)(v8 + 92);
        *(_DWORD *)(v8 + 64) = 104;
        *(float *)v8 = (float)(v13 * *(float *)(v8 + 4)) + (float)(v16 * v14);
        *(float *)(v8 + 4) = (float)(v18 * *(float *)(v8 + 4)) + (float)(v17 * v14);
        *(float *)(v8 + 8) = (float)(v13 * *(float *)(v8 + 12)) + (float)(v16 * v15);
        *(float *)(v8 + 12) = (float)(v18 * *(float *)(v8 + 12)) + (float)(v17 * v15);
        *(float *)(v8 + 16) = v19;
        *(float *)(v8 + 20) = v20;
        break;
      case 265:
        D2DMatrixMultiply((struct D2DMatrix *)v39, (const struct D2DMatrix *)v8, (const struct D2DMatrix *)(v8 + 72));
        CExpressionValue::DestroyCurrent((CExpressionValue *)v8);
        v21 = v39[1];
        *(_OWORD *)v8 = v39[0];
        *(_DWORD *)(v8 + 64) = 265;
        v22 = v39[2];
        *(_OWORD *)(v8 + 16) = v21;
        v23 = v39[3];
        *(_OWORD *)(v8 + 32) = v22;
        *(_OWORD *)(v8 + 48) = v23;
        break;
      case 35:
        v25 = *(float *)v10 * *(float *)v8;
        v26 = *(float *)(v8 + 76) * *(float *)(v8 + 4);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v8);
        *(float *)v8 = v25;
        *(float *)(v8 + 4) = v26;
        *(_DWORD *)(v8 + 64) = 35;
        break;
      case 52:
        v28 = *(float *)v10 * *(float *)v8;
        v29 = *(float *)(v8 + 76) * *(float *)(v8 + 4);
        v30 = *(float *)(v8 + 80) * *(float *)(v8 + 8);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v8);
        *(_DWORD *)(v8 + 64) = 52;
        *(float *)v8 = v28;
        *(float *)(v8 + 4) = v29;
        *(float *)(v8 + 8) = v30;
        break;
      case 71:
        D3DXQuaternionMultiply((struct D2DQuaternion *)&v38, v10, (const struct D2DQuaternion *)v8);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v8);
        v27 = v38;
        *(_DWORD *)(v8 + 64) = 71;
        *(_OWORD *)v8 = v27;
        break;
      case 69:
        v31 = (__m128)*(unsigned int *)v10;
        v31.m128_f32[0] = v31.m128_f32[0] * *(float *)v8;
        v32 = *(float *)(v8 + 4) * *(float *)(v8 + 76);
        v33 = *(float *)(v8 + 8) * *(float *)(v8 + 80);
        v34 = *(float *)(v8 + 12) * *(float *)(v8 + 84);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v8);
        v35 = _mm_shuffle_ps(v31, v31, 225);
        v35.m128_f32[0] = v32;
        *(_DWORD *)(v8 + 64) = 69;
        v36 = _mm_shuffle_ps(v35, v35, 198);
        v36.m128_f32[0] = v33;
        v37 = _mm_shuffle_ps(v36, v36, 39);
        v37.m128_f32[0] = v34;
        *(__m128 *)v8 = _mm_shuffle_ps(v37, v37, 57);
        break;
      default:
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
          1u,
          0x80004005,
          0x28Du,
          0LL);
        return 2147500037LL;
    }
    return 0LL;
  }
  else if ( v11 == 18 || v9 == 18 )
  {
    CExpressionValueStack::PushStackValue(this, (__int64)v10, a3, a4);
    result = CExpressionValueStack::Scale(this);
    v24 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        result,
        0x29Au,
        0LL);
      return v24;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x2A4u,
      0LL);
    return 2147500037LL;
  }
  return result;
}
