/*
 * XREFs of ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 *     ?SetRenderingEffectState@CD3DBatchExecutionContext@@QEAAJPEBVCRenderingEffect@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??0ShaderLinkingSamplerDesc@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?ConvertSolidColorToWorkingSpace@ColorConversion@@SA?AU_D3DCOLORVALUE@@AEBU2@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?CreateResource@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureShaderResourceView@CD2DBitmap@@IEAAJXZ
 *     ?GetColorChannelDepth@@YAIW4DXGI_FORMAT@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaderResourceView@CD2DBitmap@@UEAAPEAUID3D11ShaderResourceView@@XZ
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?IsSDRReferencedWhite@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsWideGamutSDR@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNoOpLightingConstantBuffers@CD3DBatchExecutionContext@@QEAAXXZ
 *     ?ToD3D11TextureAddressMode@ExtendMode@@YA?AW4D3D11_TEXTURE_ADDRESS_MODE@@W4Enum@1@@Z
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CBrushRenderingEffect::SetStateOnDevice(
        CBrushRenderingEffect *this,
        struct CD3DBatchExecutionContext *a2,
        unsigned int *a3)
{
  __int64 v3; // r13
  CBrushRenderingEffect *v4; // r12
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int8 IsEnabled; // al
  float v8; // xmm0_4
  char v9; // r14
  char v10; // si
  unsigned int v11; // edi
  unsigned int v12; // r13d
  char *v13; // rdx
  char v14; // r12
  __int64 v15; // rdi
  unsigned int v16; // r15d
  enum DXGI_COLOR_SPACE_TYPE v17; // eax
  CCachedImageProducer *v18; // rbx
  enum DXGI_FORMAT *v19; // rsi
  __int64 (__fastcall *v20)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  signed __int32 v21; // eax
  int v22; // ebx
  CRenderTargetBitmap *v23; // rcx
  __int64 (__fastcall *v24)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  signed __int32 DeviceTexture; // eax
  struct CMILPoolResource *v26; // rbx
  struct ID3D11ShaderResourceView *(__fastcall *v27)(CD2DBitmap *); // rax
  struct ID3D11ShaderResourceView *v28; // rax
  __int64 v29; // rax
  __int64 v30; // xmm0_8
  enum DXGI_COLOR_SPACE_TYPE v31; // ebx
  const wchar_t *v32; // rax
  char v33; // al
  const wchar_t *v34; // rax
  char v35; // al
  const struct CLightsMask *LightsMask; // rax
  __int64 v37; // r12
  CBrushRenderingEffect *v38; // rsi
  float v39; // xmm7_4
  enum DXGI_COLOR_SPACE_TYPE v40; // ecx
  struct CMILPoolResource *v41; // r14
  __int64 v42; // rax
  unsigned int v43; // r15d
  unsigned int v44; // ebx
  __int64 v45; // rbx
  bool v46; // zf
  __m128 v47; // xmm6
  __int128 v48; // xmm8
  char *v49; // r8
  char *v50; // rsi
  enum DXGI_COLOR_SPACE_TYPE v51; // edi
  char v52; // r12
  const wchar_t *v53; // rbx
  CDrawListBitmap *v54; // r13
  enum DXGI_COLOR_SPACE_TYPE v55; // esi
  int ColorChannelDepth; // eax
  struct ColorConversion::Shader *v57; // r9
  char v58; // r10
  int ConversionShader; // eax
  unsigned int v60; // edi
  unsigned __int8 v61; // r13
  char v62; // cl
  bool v63; // cl
  CBrushRenderingEffect *v64; // r9
  float v65; // xmm1_4
  __int64 v66; // rdi
  __int64 v67; // rdx
  char *v68; // rcx
  char v69; // r9
  __int64 v70; // rcx
  char v71; // dl
  char v72; // al
  bool v73; // al
  __int64 v74; // rbx
  __int64 v75; // r13
  struct CD3DDevice *v76; // r15
  int Shaders; // eax
  unsigned int v78; // ebx
  int v79; // edx
  __int64 v80; // rcx
  unsigned int v81; // r12d
  void (__fastcall *v82)(__int64, __int64, _QWORD, _QWORD); // rdi
  __int64 v83; // rax
  __int64 v84; // rbx
  struct ID3D11PixelShader *v85; // rbx
  __int64 v86; // r13
  __int64 v87; // rcx
  __int64 v88; // r10
  __int64 v89; // r9
  signed __int32 v90; // edi
  unsigned __int32 v91; // esi
  int updated; // eax
  __int64 v93; // rcx
  CD3DBatchExecutionContext *v94; // rdi
  int v96; // eax
  CRenderingTechnique *v97; // rcx
  signed __int32 v98; // eax
  int v99; // eax
  int v100; // eax
  int v101; // eax
  __int64 v102; // r8
  char v103; // cl
  int v104; // eax
  __int64 v105; // r9
  __int64 *v106; // rcx
  __int64 v107; // rax
  DWORD v108; // ebx
  unsigned int v109; // eax
  unsigned int v110; // eax
  struct _D3DCOLORVALUE *v111; // rax
  int ShaderResourceView; // eax
  enum DXGI_COLOR_SPACE_TYPE v113; // ebx
  bool v114; // al
  CDeviceManager *v115; // rcx
  signed __int32 DefaultDevice; // eax
  CRenderingTechnique *v117; // rcx
  signed __int32 v118; // eax
  unsigned __int8 v119; // [rsp+30h] [rbp-D0h]
  bool v120; // [rsp+31h] [rbp-CFh]
  char v121; // [rsp+32h] [rbp-CEh]
  char v122; // [rsp+33h] [rbp-CDh]
  struct CMILPoolResource *v123; // [rsp+38h] [rbp-C8h] BYREF
  CD3DDevice *v124; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v125; // [rsp+48h] [rbp-B8h]
  unsigned int v126[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v127; // [rsp+60h] [rbp-A0h]
  CBrushRenderingEffect *v128; // [rsp+70h] [rbp-90h]
  enum DXGI_COLOR_SPACE_TYPE v129[2]; // [rsp+78h] [rbp-88h]
  struct ID3D11PixelShader *v130; // [rsp+80h] [rbp-80h] BYREF
  CDrawListBitmap *v131; // [rsp+88h] [rbp-78h] BYREF
  __int16 v132; // [rsp+90h] [rbp-70h]
  __int16 v133; // [rsp+A0h] [rbp-60h]
  __int16 v134; // [rsp+B0h] [rbp-50h]
  __int64 v135; // [rsp+C0h] [rbp-40h] BYREF
  struct CD3DDevice *v136; // [rsp+C8h] [rbp-38h]
  CD3DBatchExecutionContext *v137; // [rsp+D0h] [rbp-30h]
  __int64 v138; // [rsp+D8h] [rbp-28h]
  unsigned int *v139; // [rsp+E0h] [rbp-20h]
  struct _D3DCOLORVALUE Buf2[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v141; // [rsp+110h] [rbp+10h] BYREF
  __int128 v142; // [rsp+120h] [rbp+20h]
  __int128 v143; // [rsp+130h] [rbp+30h] BYREF
  __int128 v144; // [rsp+140h] [rbp+40h]
  __int128 v145; // [rsp+150h] [rbp+50h] BYREF
  __int128 v146; // [rsp+160h] [rbp+60h]
  __int128 v147; // [rsp+170h] [rbp+70h] BYREF
  __int128 v148; // [rsp+180h] [rbp+80h]
  int v149; // [rsp+190h] [rbp+90h]
  __int64 v150; // [rsp+194h] [rbp+94h]
  int v151; // [rsp+19Ch] [rbp+9Ch]
  _DWORD v152[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v153; // [rsp+1ACh] [rbp+ACh]
  int v154; // [rsp+1B4h] [rbp+B4h]
  int v155; // [rsp+1B8h] [rbp+B8h]
  __int128 v156; // [rsp+1BCh] [rbp+BCh]
  int v157; // [rsp+1CCh] [rbp+CCh]
  int v158; // [rsp+1D0h] [rbp+D0h]
  struct _D3DCOLORVALUE v159; // [rsp+1D8h] [rbp+D8h] BYREF
  _OWORD v160[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _OWORD v161[2]; // [rsp+208h] [rbp+108h] BYREF
  enum DXGI_FORMAT v162[12]; // [rsp+228h] [rbp+128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = *((_QWORD *)a2 + 14);
  v136 = (struct CD3DDevice *)*((_QWORD *)a2 + 1);
  v4 = this;
  v5 = *((_QWORD *)a2 + 3) + 112LL;
  v128 = this;
  v6 = *((_QWORD *)a2 + 2);
  v135 = v5;
  v119 = 0;
  v120 = 0;
  v139 = a3;
  v137 = a2;
  v138 = v6;
  v126[0] = 0;
  v130 = 0LL;
  memset(v160, 0, sizeof(v160));
  *(_QWORD *)v129 = v3;
  memset(v161, 0, sizeof(v161));
  v124 = (CD3DDevice *)(v3 + 16);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
  v8 = *(float *)(v3 + 16);
  v125 = 20;
  if ( IsEnabled )
  {
    v9 = 1;
    v10 = 0;
    v11 = 0;
    v12 = *(_DWORD *)(*((_QWORD *)v4 + 2) + 260LL);
    while ( v11 < v12 )
    {
      if ( *((_QWORD *)v4 + 3 * v11 + 4) )
      {
        ShaderResourceView = CDrawListBitmap::GetShaderResourceView(
                               (CBrushRenderingEffect *)((char *)v4 + 24 * v11 + 24),
                               *(const struct RenderTargetInfo **)v129,
                               (struct ID3D11ShaderResourceView **)v160 + v11,
                               (struct PixelFormatInfo *)&v162[3 * v11]);
        v22 = ShaderResourceView;
        if ( ShaderResourceView < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            421LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
            (const char *)(unsigned int)ShaderResourceView);
          goto LABEL_197;
        }
        v113 = v162[3 * v11 + 2];
        v10 |= ColorConversion::IsSDRReferencedWhite(v113);
        v114 = !ColorConversion::NeedsHDRWorkingSpace(v113) && !ColorConversion::IsWideGamutSDR(v113);
        v4 = v128;
        v9 &= v114;
      }
      else
      {
        *((_QWORD *)v160 + v11) = 0LL;
        v10 = 1;
      }
      ++v11;
    }
    v119 = (*(_DWORD *)(*((_QWORD *)v4 + 2) + 264LL) & 0x20) != 0 || v9;
    v120 = v8 != 0.0 && v10;
    goto LABEL_47;
  }
  v124 = (CD3DDevice *)(v3 + 16);
  if ( v8 == 0.0 )
  {
    v122 = 0;
    v13 = (char *)v4 + 16;
  }
  else
  {
    v13 = (char *)v4 + 16;
    v122 = 1;
    if ( (*(_DWORD *)(*((_QWORD *)v4 + 2) + 264LL) & 0x20) == 0 )
    {
      v14 = 1;
      goto LABEL_11;
    }
  }
  v14 = 0;
LABEL_11:
  LOBYTE(v15) = 0;
  v121 = 0;
  v16 = 0;
  v17 = *(_DWORD *)(*(_QWORD *)v13 + 260LL);
  v129[0] = v17;
  while ( 1 )
  {
    if ( v16 >= v17 )
    {
      v119 = v14 ^ 1;
      v120 = v122 && (_BYTE)v15;
      v22 = 0;
      goto LABEL_46;
    }
    v18 = (CCachedImageProducer *)*((_QWORD *)v128 + 3 * v16 + 4);
    if ( !v18 )
    {
      *((_QWORD *)v160 + v16) = 0LL;
      v14 = 0;
      LOBYTE(v15) = v121;
      goto LABEL_42;
    }
    v123 = 0LL;
    v19 = &v162[3 * v16];
    v20 = *(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v18 + 96LL);
    if ( (char *)v20 == (char *)CCachedVisualImage::GetDeviceTexture )
    {
      v131 = 0LL;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v131);
      v21 = CCachedVisualImage::EnsureRenderTargetBitmap(
              (struct D2D_SIZE_U *)v18 - 10,
              (const struct RenderTargetInfo *)v3,
              &v131);
      v22 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x1ADu, 0LL);
      }
      else
      {
        v23 = (CDrawListBitmap *)((char *)v131 + 8);
        v24 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **))(*((_QWORD *)v131 + 1) + 96LL);
        if ( v24 == CRenderTargetBitmap::GetDeviceTexture )
        {
          DeviceTexture = CRenderTargetBitmap::GetDeviceTexture(v23, (const struct RenderTargetInfo *)v3, &v123);
        }
        else
        {
          DeviceTexture = v24(v23, (const struct RenderTargetInfo *)v3, &v123);
        }
        v22 = DeviceTexture;
        if ( DeviceTexture < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTexture, 0x1B0u, 0LL);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v131);
    }
    else
    {
      if ( v20 == IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetDeviceTexture )
      {
        v96 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetDeviceTexture(
                (__int64)v18,
                (const struct RenderTargetInfo *)v3,
                &v123);
LABEL_141:
        v22 = v96;
        goto LABEL_21;
      }
      if ( (char *)v20 != (char *)CCachedImageProducer::GetDeviceTexture )
      {
        v96 = ((__int64 (__fastcall *)(CCachedImageProducer *, __int64, struct CMILPoolResource **, __int64 (__fastcall *)(struct D2D_SIZE_U *, const struct RenderTargetInfo *, struct IDeviceTexture **)))v20)(
                v18,
                v3,
                &v123,
                CCachedVisualImage::GetDeviceTexture);
        goto LABEL_141;
      }
      v22 = CCachedImageProducer::GetDeviceTexture(v18, (const struct RenderTargetInfo *)v3, &v123);
    }
LABEL_21:
    if ( v22 < 0 )
    {
      break;
    }
    v26 = v123;
    v27 = *(struct ID3D11ShaderResourceView *(__fastcall **)(CD2DBitmap *))(*(_QWORD *)v123 + 128LL);
    if ( v27 == CD2DBitmap::GetShaderResourceView )
    {
      CD2DBitmap::EnsureShaderResourceView((struct CMILPoolResource *)((char *)v123 - 72));
      v28 = (struct ID3D11ShaderResourceView *)*((_QWORD *)v26 + 5);
LABEL_24:
      v26 = v123;
      goto LABEL_25;
    }
    if ( v27 != CDeviceTextureTarget::GetShaderResourceView )
    {
      v28 = v27(v123);
      goto LABEL_24;
    }
    if ( *((_BYTE *)v123 + 218) || *((_BYTE *)v123 + 217) )
    {
      v28 = CD2DBitmap::GetShaderResourceView(v123);
      goto LABEL_24;
    }
    v28 = 0LL;
LABEL_25:
    *((_QWORD *)v160 + v16) = v28;
    if ( v19 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, struct _D3DCOLORVALUE *))(*((_QWORD *)v26 + 1) + 24LL))(
              (__int64)v26 + 8,
              &v159);
      v26 = v123;
      v30 = *(_QWORD *)v29;
      LODWORD(v29) = *(_DWORD *)(v29 + 8);
      *(_QWORD *)v19 = v30;
      *((_DWORD *)v19 + 2) = v29;
    }
    if ( v26 )
    {
      (*(void (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v31 = v162[3 * v16 + 2];
    v32 = L"\x1B";
    while ( *(_DWORD *)v32 != v31 )
    {
      v32 += 2;
      if ( v32 == (const wchar_t *)&unk_1803C0CAC )
      {
        goto LABEL_102;
      }
    }
    if ( v32 != (const wchar_t *)&unk_1803C0CAC )
    {
LABEL_32:
      v33 = 1;
      goto LABEL_33;
    }
LABEL_102:
    if ( v31 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709) )
    {
      goto LABEL_32;
    }
    v33 = 0;
LABEL_33:
    v15 = (unsigned __int8)(v33 | v121);
    v121 |= v33;
    if ( !ColorConversion::IsHDRColorSpace(v31) )
    {
      v34 = L"\x1B";
      while ( *(_DWORD *)v34 != v31 )
      {
        v34 += 2;
        if ( v34 == (const wchar_t *)&unk_1803C0CAC )
        {
          goto LABEL_40;
        }
      }
      if ( v34 == (const wchar_t *)&unk_1803C0CAC || !v122 )
      {
LABEL_40:
        v35 = 0;
        goto LABEL_41;
      }
    }
    v35 = 1;
LABEL_41:
    v14 &= v35;
LABEL_42:
    v17 = v129[0];
    ++v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    114LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistbitmap.cpp",
    (const char *)(unsigned int)v22);
  if ( v123 )
  {
    (*(void (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)v123 + 16LL))(v123);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    482LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
    (const char *)(unsigned int)v22);
LABEL_46:
  if ( v22 < 0 )
  {
LABEL_197:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      83LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v130);
    return (unsigned int)v22;
  }
LABEL_47:
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v142 + 1) = 0LL;
    *(_QWORD *)&v143 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v141);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v144 + 1) = 0LL;
    *(_QWORD *)&v145 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v143);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v146 + 1) = 0LL;
    *(_QWORD *)&v147 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v145);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v148 + 1) = 0LL;
    LODWORD(v150) = 0;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v147);
  }
  v149 = -1;
  v150 = 0LL;
  v151 = 0;
  BYTE5(v150) = *(float *)v124 != 0.0;
  BYTE4(v150) = v119;
  if ( v119 || !v120 )
  {
    BYTE6(v150) = 0;
    if ( !v119 )
    {
      goto LABEL_57;
    }
    HIBYTE(v150) = 0;
  }
  else
  {
    BYTE6(v150) = 1;
LABEL_57:
    HIBYTE(v150) = 1;
  }
  LOBYTE(v150) = *((_DWORD *)v137 + 14) == 22;
  LightsMask = CD3DBatchExecutionContext::GetLightsMask(v137);
  v37 = v135;
  v38 = v128;
  v39 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v149 = *(_DWORD *)LightsMask;
  v40 = v119 ^ 1;
  BYTE1(v150) = *(_BYTE *)(v135 + 144);
  v41 = 0LL;
  v42 = *((_QWORD *)v128 + 2);
  v43 = 0;
  v129[0] = v40;
  v44 = *(_DWORD *)(v42 + 260);
  LODWORD(v123) = v44;
  while ( 2 )
  {
    if ( v43 >= v44 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v38 + 2) + 264LL) & 0x10) == 0 || v44 >= 4 )
      {
        v39 = 0.0;
      }
      if ( *(float *)(v37 + 32) != v39 )
      {
        *(_BYTE *)(v37 + 8) = 1;
        *(float *)(v37 + 32) = v39;
      }
      v75 = v138;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)v138 + 64LL))(v138, 0LL, v44, v160);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)v75 + 80LL))(v75, 0LL, v44, v161);
      v76 = v136;
      Shaders = CRenderingTechnique::GetShaders(
                  *((CRenderingTechnique **)v38 + 2),
                  v136,
                  (const struct ShaderLinkingConfig *)&v141,
                  v126,
                  &v130);
      v78 = Shaders;
      if ( Shaders < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          255LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
          (const char *)(unsigned int)Shaders);
        if ( v130 )
        {
          ((void (__fastcall *)(struct ID3D11PixelShader *))v130->lpVtbl->Release)(v130);
        }
        return v78;
      }
      v79 = 0;
      v80 = 0LL;
      v81 = v126[0];
      v82 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v75 + 88LL);
      while ( v80 < *((int *)v76 + 446) )
      {
        if ( *(_DWORD *)(*((_QWORD *)v76 + 221) + 4 * v80) == v126[0] )
        {
          if ( v79 != -1 )
          {
            v83 = *((_QWORD *)v76 + 222);
            v84 = *(_QWORD *)(v83 + 8LL * v79);
            if ( v84 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v84 + 8LL))(*(_QWORD *)(v83 + 8LL * v79));
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
              goto LABEL_116;
            }
          }
          break;
        }
        ++v79;
        ++v80;
      }
      v84 = 0LL;
LABEL_116:
      v82(v75, v84, 0LL, 0LL);
      v85 = v130;
      (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v75 + 72LL))(
        v75,
        v130,
        0LL,
        0LL);
      v86 = *((_QWORD *)v38 + 2);
      v87 = 0LL;
      *(_QWORD *)v126 = 0LL;
      if ( !*(_DWORD *)(v86 + 256) && !*(_DWORD *)(v86 + 272) )
      {
LABEL_126:
        *(_QWORD *)v126 = v87;
        if ( v87 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 8LL))(v87);
          if ( *(_QWORD *)v126 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v138 + 128LL))(
              v138,
              0LL,
              1LL,
              v126);
            v93 = *(_QWORD *)v126;
            if ( *(_QWORD *)v126 )
            {
              *(_QWORD *)v126 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
            }
          }
        }
        v94 = v137;
        if ( (*(_DWORD *)(*((_QWORD *)v38 + 2) + 264LL) & 2) != 0
          && *(_DWORD *)CD3DBatchExecutionContext::GetLightsMask(v137) == -1
          || (*(_DWORD *)(*((_QWORD *)v38 + 2) + 264LL) & 4) != 0 )
        {
          CD3DBatchExecutionContext::SetNoOpLightingConstantBuffers(v94);
        }
        *v139 = v81;
        if ( v85 )
        {
          ((void (__fastcall *)(struct ID3D11PixelShader *))v85->lpVtbl->Release)(v85);
        }
        return 0LL;
      }
      v88 = *(_QWORD *)(v86 + 40);
      v89 = 0LL;
      v90 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v89 >= (unsigned __int64)((*(_QWORD *)(v86 + 48) - v88) >> 3) )
        {
          goto LABEL_142;
        }
        if ( !v136 || v136 == *(struct CD3DDevice **)(*(_QWORD *)(*(_QWORD *)(v88 + 8 * v89) + 40LL) + 80LL) )
        {
          break;
        }
        v89 = (unsigned int)(v89 + 1);
      }
      v41 = *(struct CMILPoolResource **)(v88 + 8 * v89);
      if ( v41 )
      {
        goto LABEL_123;
      }
LABEL_142:
      if ( v136 )
      {
        v97 = *(CRenderingTechnique **)(v86 + 32);
        v123 = 0LL;
        v98 = CRenderingTechnique::CreateResource(v97, v136, &v123);
        v90 = v98;
        v91 = v98;
        if ( v98 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v98, 0x52u, 0LL);
          if ( v123 )
          {
            CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v123);
            goto LABEL_185;
          }
LABEL_123:
          v91 = v90;
          if ( v90 >= 0 )
          {
            goto LABEL_124;
          }
LABEL_185:
          v125 = 20;
          v110 = 503;
          goto LABEL_175;
        }
LABEL_144:
        v41 = v123;
        v135 = v86 + 24;
        std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(
          (char **)v123 + 6,
          &v135);
        *detail::vector_facade<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
           (struct CMILPoolResource ***)(v86 + 40),
           (__int64)(*(_QWORD *)(v86 + 48) - *(_QWORD *)(v86 + 40)) >> 3) = v41;
LABEL_124:
        updated = CRenderingTechnique::UpdateConstantBuffers((CRenderingTechnique *)v86);
        v91 = updated;
        if ( updated >= 0 )
        {
          v87 = *((_QWORD *)v41 + 15);
          v38 = v128;
          goto LABEL_126;
        }
        v90 = updated;
        v110 = 505;
LABEL_175:
        MilInstrumentationCheckHR_MaybeFailFast(v125, 0LL, 0, v90, v110, 0LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          263LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
          (const char *)v91);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v126);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v130);
        return v91;
      }
      v124 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v124);
      DefaultDevice = CDeviceManager::GetDefaultDevice(v115, &v124);
      v90 = DefaultDevice;
      if ( DefaultDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
        if ( v124 )
        {
          CD3DDevice::Release(v124);
        }
      }
      else
      {
        v117 = *(CRenderingTechnique **)(v86 + 32);
        v123 = 0LL;
        v118 = CRenderingTechnique::CreateResource(v117, v124, &v123);
        v90 = v118;
        if ( v118 >= 0 )
        {
          if ( v124 )
          {
            CD3DDevice::Release(v124);
          }
          goto LABEL_144;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v118, 0x4Eu, 0LL);
        if ( v124 )
        {
          CD3DDevice::Release(v124);
        }
        if ( v123 )
        {
          CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v123);
          v91 = v90;
          goto LABEL_185;
        }
      }
      v91 = v90;
      goto LABEL_185;
    }
    v45 = 32LL * v43;
    v46 = *((_QWORD *)v38 + 3 * v43 + 4) == 0LL;
    v47 = *(__m128 *)((char *)v38 + v45 + 132);
    v131 = (CBrushRenderingEffect *)((char *)v38 + 24 * v43 + 24);
    v48 = *(_OWORD *)((char *)v38 + v45 + 148);
    Buf2[0] = (struct _D3DCOLORVALUE)v47;
    *(_OWORD *)&Buf2[1].r = v48;
    if ( v46 )
    {
      *((_QWORD *)v161 + v43) = 0LL;
      v111 = ColorConversion::ConvertSolidColorToWorkingSpace(&v159, Buf2, v40);
      v61 = v119;
      v64 = v128;
      v47 = *(__m128 *)&v111->r;
      *((_BYTE *)&v142 + 32 * v43 + 7) = 1;
      Buf2[0] = (struct _D3DCOLORVALUE)v47;
      goto LABEL_77;
    }
    v49 = (char *)v38 + 2 * v43;
    v132 = *(_WORD *)&v49[v43 + 120];
    v50 = (char *)v136
        + 128 * (unsigned int)(unsigned __int8)v132
        + 32 * HIBYTE(v132)
        + 8 * (unsigned __int8)v49[v43 + 122];
    if ( *((_QWORD *)v50 + 253) )
    {
      goto LABEL_62;
    }
    v133 = *(_WORD *)&v49[v43 + 120];
    if ( HIBYTE(v133) && v49[v43 + 122] )
    {
      v99 = 37120;
    }
    else
    {
      v99 = 37632;
    }
    if ( *((_DWORD *)v136 + 154) >= v99 )
    {
      v134 = *(_WORD *)&v49[v43 + 120];
      if ( (unsigned __int8)v134 == 2 || (_BYTE)v134 )
      {
        v100 = 21;
      }
      else
      {
        v100 = 0;
      }
      v152[0] = v100;
      v101 = ExtendMode::ToD3D11TextureAddressMode(SHIBYTE(v134));
      v103 = *(_BYTE *)(v43 + v102 + 122);
      v152[1] = v101;
      v104 = ExtendMode::ToD3D11TextureAddressMode(v103);
      v106 = *(__int64 **)(v105 + 552);
      v152[2] = v104;
      v153 = 3LL;
      v154 = 1;
      v155 = 8;
      v156 = 0LL;
      v157 = 0;
      v158 = 2139095039;
      v107 = *v106;
      *((_QWORD *)v50 + 253) = 0LL;
      v108 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, char *))(v107 + 184))(v106, v152, v50 + 2024);
      if ( (v108 & 0x80000000) != 0 )
      {
        v109 = 3020;
        goto LABEL_218;
      }
LABEL_62:
      *((_QWORD *)v161 + v43) = *((_QWORD *)v50 + 253);
      v51 = v162[3 * v43 + 2];
      v52 = ColorConversion::NeedsHDRWorkingSpace(v51);
      v53 = L"\x1B";
      do
      {
        if ( *(_DWORD *)v53 == v51 )
        {
          break;
        }
        v53 += 2;
      }
      while ( v53 != (const wchar_t *)&unk_1803C0CAC );
      v54 = v131;
      CDrawListBitmap::IsOpaque(v131);
      v55 = v51;
      ColorChannelDepth = GetColorChannelDepth(v162[3 * v43]);
      ConversionShader = ColorConversion::GetConversionShader(v51, v58, ColorChannelDepth, v129[0], v57, 0LL);
      v60 = ConversionShader;
      if ( ConversionShader < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          166LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
          (const char *)(unsigned int)ConversionShader);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v130);
        return v60;
      }
      *((_BYTE *)&v142 + 32 * v43 + 8) = CDrawListBitmap::IsOpaque(v54);
      if ( BYTE5(v150) && v52 )
      {
        v61 = v119;
        if ( !ColorConversion::IsSDRReferencedWhite(v55) && (v119 || v120) )
        {
          v62 = 1;
LABEL_69:
          *((_BYTE *)&v142 + 32 * v43 + 9) = v62;
          v63 = v61 && (v52 || v53 != (const wchar_t *)&unk_1803C0CAC);
          v64 = v128;
          *((_BYTE *)&v142 + 32 * v43 + 10) = v63;
          v46 = *((_BYTE *)v64 + v43 + 260) == 0;
          *((_BYTE *)&v142 + 32 * v43 + 6) = *((_BYTE *)v64 + v43 + 264);
          if ( v46 )
          {
            v65 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          }
          else
          {
            v65 = 0.0;
          }
          v37 = v135;
          if ( *(float *)(v135 + 4LL * v43 + 48) != v65 )
          {
            *(_BYTE *)(v135 + 8) = 1;
            *(float *)(v37 + 4LL * v43 + 48) = v65;
          }
LABEL_77:
          v66 = *((_QWORD *)v64 + 2);
          v67 = v43 + 40LL;
          v68 = (char *)v64 + 2 * v67;
          v69 = v68[v67 + 2];
          v127 = *(_WORD *)&v68[v67];
          v70 = 44LL * v43;
          if ( *((_BYTE *)&v142 + 32 * v43 + 7) )
          {
            goto LABEL_95;
          }
          v71 = v127;
          *((_BYTE *)&v142 + 32 * v43 + 3) = *(_BYTE *)(v70 + v66 + 91);
          if ( (v47.m128_f32[0] != 0.0
             || _mm_shuffle_ps(v47, v47, 85).m128_f32[0] != 0.0
             || _mm_shuffle_ps(v47, v47, 170).m128_f32[0] != 0.0
             || _mm_shuffle_ps(v47, v47, 255).m128_f32[0] != 0.0)
            && (*(_BYTE *)(v70 + v66 + 90) || *((_BYTE *)&v142 + 32 * v43 + 6)) )
          {
            v46 = *((_BYTE *)&v142 + 32 * v43 + 6) == 0;
            *((_BYTE *)&v142 + 32 * v43 + 2) = 1;
            if ( v46 )
            {
              v72 = *(_BYTE *)(v70 + v66 + 88);
              *((_BYTE *)&v142 + 32 * v43) = v72;
              v69 = *(_BYTE *)(v70 + v66 + 89);
            }
            else
            {
              v72 = HIBYTE(v127);
              *((_BYTE *)&v142 + 32 * v43) = HIBYTE(v127);
            }
            *((_BYTE *)&v142 + 32 * v43 + 1) = v69;
            v73 = v71 && (v72 == 2 || v69 == 2);
            *((_BYTE *)&v142 + 32 * v43 + 4) = v73;
          }
          if ( !*((_BYTE *)&v142 + 32 * v43 + 4) )
          {
            *((_BYTE *)&v142 + 32 * v43 + 5) = v71 == 2;
          }
          if ( *((_BYTE *)&v142 + 32 * v43 + 7) || *((_BYTE *)&v142 + 32 * v43 + 2) || *((_BYTE *)&v142 + 32 * v43 + 3) )
          {
LABEL_95:
            v74 = v70 + v66;
            v119 = v61;
            if ( memcmp_0((const void *)(v70 + v66 + 92), Buf2, 0x20uLL) )
            {
              *(__m128 *)(v74 + 92) = v47;
              v119 = v61;
              *(_OWORD *)(v74 + 108) = v48;
              *(_BYTE *)(v66 + 276) = 1;
            }
          }
          v44 = (unsigned int)v123;
          ++v43;
          v40 = v129[0];
          v41 = 0LL;
          v38 = v128;
          continue;
        }
      }
      else
      {
        v61 = v119;
      }
      v62 = 0;
      goto LABEL_69;
    }
    break;
  }
  v108 = -2147024809;
  v125 = 20;
  v109 = 3015;
LABEL_218:
  MilInstrumentationCheckHR_MaybeFailFast(v125, 0LL, 0, v108, v109, 0LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    130LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
    (const char *)v108);
  return v108;
}
