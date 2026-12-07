/*
 * XREFs of ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callers:
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall CRenderingTechnique::CreateSurfaceDrawListBrushForIntermediate(
        CRenderingTechnique *this,
        unsigned int a2,
        const struct EffectInput *a3,
        struct CSurfaceDrawListBrush **a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  char v8; // di
  char v9; // r14
  char v10; // bp
  _QWORD *v11; // rax
  __int64 v12; // rdi
  float v13; // xmm7_4
  __m128 v14; // xmm6
  float v15; // xmm0_4
  float v16; // xmm8_4
  float v17; // xmm10_4
  float v18; // xmm0_4
  float v19; // xmm7_4
  float v20; // xmm0_4
  float v21; // xmm8_4
  float v22; // xmm0_4
  __int64 v23; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char v26; // [rsp+B0h] [rbp+8h] BYREF
  char v27; // [rsp+B1h] [rbp+9h]
  char v28; // [rsp+B2h] [rbp+Ah]

  v4 = 0LL;
  v7 = 44LL * a2;
  v8 = *((_BYTE *)this + v7 + 88);
  v9 = *((_BYTE *)this + v7 + 89);
  if ( !v8 )
  {
    v8 = 1;
    v9 = 1;
  }
  v10 = *((_BYTE *)a3 + 104);
  v11 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc((__int64)this, v7);
  if ( v11
    && (v26 = v10,
        v27 = v8,
        v28 = v9,
        (v12 = CSurfaceDrawListBrush::CSurfaceDrawListBrush(
                 (__int64)v11,
                 (__int64 *)a3,
                 (__int64)&v26,
                 (_DWORD *)a3 + 12,
                 0)) != 0) )
  {
    if ( v10 )
    {
      v13 = *((float *)a3 + 21);
      v14.m128_f32[0] = v13;
      v15 = floorf_0(v13);
      if ( (float)(v13 - v15) < 0.5 )
      {
        v14.m128_f32[0] = v15 + 0.5;
      }
      v16 = *((float *)a3 + 23);
      v17 = v16;
      v18 = ceilf_0(v16);
      if ( (float)(v18 - v16) < 0.5 )
      {
        v17 = v18 - 0.5;
      }
      if ( v14.m128_f32[0] > v17 )
      {
        v14.m128_f32[0] = (float)(v13 + v16) * 0.5;
        v17 = v14.m128_f32[0];
      }
      v19 = *((float *)a3 + 22);
      v20 = floorf_0(v19);
      if ( (float)(v19 - v20) < 0.5 )
      {
        v19 = v20 + 0.5;
      }
      v21 = *((float *)a3 + 24);
      v22 = ceilf_0(v21);
      if ( (float)(v22 - v21) < 0.5 )
      {
        v21 = v22 - 0.5;
      }
      if ( v19 > v21 )
      {
        v19 = (float)(*((float *)a3 + 22) + *((float *)a3 + 24)) * 0.5;
        v21 = v19;
      }
    }
    else
    {
      v14 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a3 + 84));
      LODWORD(v21) = _mm_shuffle_ps(v14, v14, 255).m128_u32[0];
      LODWORD(v17) = _mm_shuffle_ps(v14, v14, 170).m128_u32[0];
      LODWORD(v19) = _mm_shuffle_ps(v14, v14, 85).m128_u32[0];
    }
    v23 = *((_QWORD *)a3 + 1);
    if ( v23 )
    {
      v4 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 32LL))(v23, &v26);
    }
    result = 0LL;
    *(float *)(v12 + 120) = v14.m128_f32[0] / (float)(int)v4;
    *(float *)(v12 + 124) = v19 / (float)SHIDWORD(v4);
    *(float *)(v12 + 128) = v17 / (float)(int)v4;
    *(float *)(v12 + 132) = v21 / (float)SHIDWORD(v4);
    *(_BYTE *)(v12 + 145) = 1;
    *a4 = (struct CSurfaceDrawListBrush *)v12;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      134LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
