/*
 * XREFs of ?GetBrushParameters@CClipBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CClipBrush::GetBrushParameters(CClipBrush *this, struct CBrushDrawListGenerator *a2)
{
  signed __int32 v4; // eax
  DWORD v5; // ebx
  CSurfaceDrawListBrush *v6; // rax
  __int64 v7; // rdx
  __m128 v8; // xmm1
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  __m128 v15; // xmm2
  struct D2D_RECT_F v16; // xmm0
  struct D2D_RECT_F v18; // [rsp+30h] [rbp-20h] BYREF
  char v19; // [rsp+40h] [rbp-10h]
  CSurfaceDrawListBrush *v20; // [rsp+70h] [rbp+20h] BYREF
  CSurfaceDrawListBrush *v21; // [rsp+80h] [rbp+30h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 336LL))(*((_QWORD *)this + 13));
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0xC5u, 0LL);
    goto LABEL_20;
  }
  if ( !*((_DWORD *)a2 + 10) )
  {
    v20 = 0LL;
    *(_QWORD *)&v18.right = 0LL;
    *(_QWORD *)&v18.left = &v20;
    v19 = 1;
    v5 = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&v18.right);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&v18);
    if ( (v5 & 0x80000000) == 0 )
    {
      v6 = v20;
      v20 = 0LL;
      v21 = v6;
      CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)&v21);
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v21);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v20);
      goto LABEL_5;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xCBu, 0LL);
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v20);
LABEL_20:
    CBrushDrawListGenerator::Reset(a2);
    return v5;
  }
LABEL_5:
  v7 = *((_QWORD *)a2 + 1);
  if ( *(_BYTE *)(v7 + 52) )
  {
    v8 = (__m128)_mm_loadu_si128((const __m128i *)this + 7);
    v9 = *(float *)(v7 + 36);
    v10 = *(float *)(v7 + 40);
    v11 = *(float *)(v7 + 44);
    v18.left = *(FLOAT *)(v7 + 32);
    v18.top = v9;
    v18.right = v10;
    v18.bottom = v11;
    if ( v8.m128_f32[0] > v18.left )
    {
      LODWORD(v18.left) = v8.m128_i32[0];
    }
    v12 = _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
    if ( v12 > v9 )
    {
      v18.top = v12;
    }
    v13 = _mm_shuffle_ps(v8, v8, 170).m128_f32[0];
    if ( v10 > v13 )
    {
      v18.right = v13;
    }
    v14 = _mm_shuffle_ps(v8, v8, 255).m128_f32[0];
    if ( v11 > v14 )
    {
      v18.bottom = v14;
    }
    if ( IsEmpty(&v18) )
    {
      v18.bottom = 0.0;
      v18.right = 0.0;
      v18.top = 0.0;
      v18.left = 0.0;
    }
  }
  else
  {
    v15 = (__m128)_mm_loadu_si128((const __m128i *)this + 7);
    LODWORD(v18.left) = v15.m128_i32[0];
    LODWORD(v18.bottom) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
    LODWORD(v18.top) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
    LODWORD(v18.right) = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
  }
  v16 = v18;
  *(_BYTE *)(v7 + 52) = 1;
  v5 = 0;
  *(_DWORD *)(v7 + 48) = 50529027;
  *(struct D2D_RECT_F *)(v7 + 32) = v16;
  return v5;
}
