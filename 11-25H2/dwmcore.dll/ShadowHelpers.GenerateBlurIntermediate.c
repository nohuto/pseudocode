/*
 * XREFs of ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVIBitmapRealization@@PEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIRenderTargetBitmap@@PEAV6@@Z
 * Callers:
 *     ?ProduceRealizationInternal@CShadowBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ProduceRealizationInternal@CShadowMaskCachingBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$construct@UEffectInput@@U1@@detail@@YAPEAUEffectInput@@PEAU1@$$QEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@W4D2D1_BORDER_MODE@@PEAPEAV1@@Z
 *     ?DeterminePreScale@CBlurRenderingGraph@@SAXAEBUEffectInput@@0W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@AEBUD2D_VECTOR_2F@@PEAU4@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall ShadowHelpers::GenerateBlurIntermediate(
        struct CResourceTag *a1,
        struct CDrawingContext *a2,
        struct IBitmapRealization *a3,
        _QWORD *a4,
        __int128 *a5,
        int a6,
        __int64 a7,
        _OWORD *a8)
{
  __int128 v12; // xmm0
  __int64 *v13; // rax
  __int64 v14; // rax
  __m128 m22_low; // xmm6
  int v16; // edx
  int v17; // eax
  unsigned int v18; // ebx
  CExternalEffectGraph *v19; // rbx
  int v20; // eax
  int v21; // edi
  struct D2D_MATRIX_3X2_F v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+70h] [rbp-90h]
  char v27; // [rsp+8Ch] [rbp-74h]
  __int128 v28; // [rsp+90h] [rbp-70h]
  __int128 v29; // [rsp+B4h] [rbp-4Ch]
  char v30; // [rsp+C8h] [rbp-38h]
  _BYTE v31[8]; // [rsp+D0h] [rbp-30h] BYREF
  void (__fastcall ***v32)(_QWORD, GUID *, __int64); // [rsp+D8h] [rbp-28h]
  __int128 v33; // [rsp+124h] [rbp+24h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v25 = 0LL;
  v28 = 0LL;
  v26 = 0;
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v25);
  memset_0(&v25, 0, 0x70uLL);
  v12 = *a5;
  v27 = 1;
  v30 = 1;
  v29 = v12;
  detail::construct<EffectInput,EffectInput>((__int64)v31, (__int64)&v25);
  v13 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v24, a3);
  CDrawListBitmap::operator=((__int64)&v25, v13);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v24);
  *(_QWORD *)&v23.m[1][0] = 0LL;
  v23.m11 = *(float *)&a6 / 3.0;
  v23.m12 = *(float *)&a6 / 3.0;
  CBlurRenderingGraph::DeterminePreScale(
    (const struct EffectInput *)&v25,
    (const struct EffectInput *)v31,
    1,
    &v23,
    (struct D2D_VECTOR_2F *)v23.m[1]);
  v14 = *((_QWORD *)a2 + 5);
  *(_QWORD *)&v23.m[2][0] = 0LL;
  m22_low = (__m128)LODWORD(v23.m22);
  v16 = *(_DWORD *)(v14 + 616);
  v23.m11 = v23.m11 * v23.m21;
  v23.m12 = v23.m12 * v23.m22;
  v17 = CBlurRenderingGraph::Create(
          a1,
          v16,
          (const struct D2D_VECTOR_2F *)&v23,
          D2D1_GAUSSIANBLUR_OPTIMIZATION_BALANCED,
          D2D1_BORDER_MODE_SOFT,
          (struct CBlurRenderingGraph **)v23.m[2]);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
      (const char *)(unsigned int)v17);
    if ( *(_QWORD *)&v23.m[2][0] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v23.m[2][0] + 8LL))(*(_QWORD *)&v23.m[2][0]);
    }
  }
  else
  {
    v19 = *(CExternalEffectGraph **)&v23.m[2][0];
    *(_QWORD *)(*(_QWORD *)&v23.m[2][0] + 1584LL) = _mm_unpacklo_ps((__m128)LODWORD(v23.m21), m22_low).m128_u64[0];
    if ( a4 )
    {
      *((_QWORD *)v19 + 195) = *a4;
    }
    v20 = CExternalEffectGraph::Render(
            v19,
            (const void **)a2,
            (const struct EffectInput *)&v25,
            (struct EffectInput *)v31);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        370LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
        (const char *)(unsigned int)v20);
      (*(void (__fastcall **)(CExternalEffectGraph *))(*(_QWORD *)v19 + 8LL))(v19);
      v18 = v21;
    }
    else
    {
      (**v32)(v32, &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3, a7);
      if ( a8 )
      {
        *a8 = v33;
      }
      if ( v19 )
      {
        (*(void (__fastcall **)(CExternalEffectGraph *))(*(_QWORD *)v19 + 8LL))(v19);
      }
      v18 = 0;
    }
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v31);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v25);
  return v18;
}
