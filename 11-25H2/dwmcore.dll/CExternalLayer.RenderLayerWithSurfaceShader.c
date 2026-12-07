/*
 * XREFs of ?RenderLayerWithSurfaceShader@CExternalLayer@@IEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     ?RenderLayer@CG22EXTLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FlushD2D@CDrawingContext@@QEAAJXZ
 *     ?GetSurfacePixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4SurfaceShaderType@@PEAPEAUID3D11PixelShader@@@Z
 *     ?ReadTexture@CDrawingContext@@QEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEBXIPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@5@Z
 *     ?UpdateSDRBoostConstantBuffer@CSurfaceShaderComposer@@QEAAJM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalLayer::RenderLayerWithSurfaceShader(
        __int64 a1,
        CDrawingContext *a2,
        __int64 *a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        float a7)
{
  CSurfaceShaderComposer *v10; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  __m128i v14; // xmm4
  float v15; // xmm2_4
  int v16; // eax
  float v17; // xmm1_4
  int SurfacePixelShaderNoRef; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  char v23; // al
  __int64 v24; // r8
  __int16 v25; // [rsp+70h] [rbp-90h] BYREF
  char v26; // [rsp+72h] [rbp-8Eh]
  int v27; // [rsp+78h] [rbp-88h] BYREF
  int v28; // [rsp+7Ch] [rbp-84h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  float v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A4h] [rbp-5Ch]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  float v35; // [rsp+B0h] [rbp-50h]
  float v36; // [rsp+B4h] [rbp-4Ch]
  float v37; // [rsp+B8h] [rbp-48h]
  float v38; // [rsp+BCh] [rbp-44h]
  int v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C4h] [rbp-3Ch]
  float v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  float v43; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+D4h] [rbp-2Ch]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  float v47; // [rsp+E0h] [rbp-20h]
  float v48; // [rsp+E4h] [rbp-1Ch]
  float v49; // [rsp+E8h] [rbp-18h]
  float v50; // [rsp+ECh] [rbp-14h]
  int v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F4h] [rbp-Ch]
  float v53; // [rsp+F8h] [rbp-8h]
  float v54; // [rsp+FCh] [rbp-4h]
  float v55; // [rsp+100h] [rbp+0h]
  float v56; // [rsp+104h] [rbp+4h]
  int v57; // [rsp+108h] [rbp+8h]
  int v58; // [rsp+10Ch] [rbp+Ch]
  float v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+114h] [rbp+14h]
  float v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+11Ch] [rbp+1Ch]
  __int64 v63; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v64[2]; // [rsp+128h] [rbp+28h] BYREF
  float v65[6]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v10 = *(CSurfaceShaderComposer **)((*(__int64 (__fastcall **)(__int64 *))(*a3 + 40))(a3) + 1792);
  if ( !v10 )
  {
    return 2289696772LL;
  }
  v25 = 256;
  v12 = 0LL;
  v26 = 1;
  do
  {
    v65[v12] = (float)*(int *)(a5 + 4 * v12);
    ++v12;
  }
  while ( v12 < 4 );
  v13 = *a3;
  v65[4] = 0.0;
  v65[5] = 1.0;
  (*(void (__fastcall **)(__int64 *, int *))(v13 + 88))(a3, &v27);
  v14 = _mm_cvtsi32_si128(a4[1]);
  v15 = (float)*a4;
  *(_QWORD *)&v30 = 0x3F800000BF800000LL;
  v33 = -1082130432;
  v34 = -1082130432;
  v39 = 1065353216;
  v40 = 1065353216;
  v45 = -1082130432;
  v16 = *a4 + a4[2];
  v46 = -1082130432;
  v51 = 1065353216;
  v52 = -1082130432;
  v57 = 1065353216;
  v58 = 1065353216;
  v17 = (float)(a4[1] + a4[3]);
  *((float *)&v30 + 2) = v15 / (float)v27;
  *((float *)&v30 + 3) = _mm_cvtepi32_ps(v14).m128_f32[0] / (float)v28;
  v36 = v17 / (float)v28;
  v38 = v36;
  v48 = v36;
  v50 = v36;
  v54 = v36;
  v56 = v36;
  v31 = *((float *)&v30 + 2);
  v32 = HIDWORD(v30);
  v35 = *((float *)&v30 + 2);
  v37 = *((float *)&v30 + 2);
  v41 = (float)v16 / (float)v27;
  v42 = HIDWORD(v30);
  v43 = v41;
  v44 = HIDWORD(v30);
  v47 = *((float *)&v30 + 2);
  v49 = *((float *)&v30 + 2);
  v53 = v41;
  v55 = v41;
  v59 = v41;
  v60 = HIDWORD(v30);
  v61 = v41;
  v62 = HIDWORD(v30);
  SurfacePixelShaderNoRef = CDrawingContext::FlushD2D(a2);
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v19 = 223LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\externallayer.cpp",
      (const char *)(unsigned int)SurfacePixelShaderNoRef);
    return (unsigned int)SurfacePixelShaderNoRef;
  }
  if ( g_LockAndReadLayer )
  {
    (*(void (__fastcall **)(__int64 *, unsigned __int64))(*a3 + 112))(
      a3,
      ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL));
  }
  v29 = 0LL;
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)v10, 4u, &v29);
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v19 = 233LL;
    goto LABEL_7;
  }
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::UpdateSDRBoostConstantBuffer(v10, a7);
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v19 = 235LL;
    goto LABEL_7;
  }
  v20 = (*(__int64 (__fastcall **)(__int64 *))(*a3 + 128))(a3);
  v21 = *((_QWORD *)a2 + 4);
  v63 = v20;
  v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 176LL))(v21);
  v23 = (*(__int64 (__fastcall **)(__int64 *))(*a3 + 56))(a3);
  v64[1] = (unsigned __int64)&v25;
  v64[0] = 1LL;
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::RunShader(
                              (__int64)v10,
                              &v30,
                              v24,
                              (__int64)&v63,
                              1u,
                              v65,
                              5,
                              v64,
                              v23,
                              v22,
                              v29,
                              0LL,
                              0);
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v19 = 250LL;
    goto LABEL_7;
  }
  if ( g_LockAndReadLayer )
  {
    CDrawingContext::ReadTexture(a2);
  }
  return 0LL;
}
