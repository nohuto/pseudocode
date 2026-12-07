/*
 * XREFs of ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?EvaluateInputsAgainstRenderTarget_Old@CBrushRenderingEffect@@AEBAJAEAY03PEAUID3D11ShaderResourceView@@AEAY03UPixelFormatInfo@@AEBVRenderTargetInfo@@PEA_N3@Z
 *     ?GetConstantBuffer@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAUID3D11Buffer@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?GetD3DSamplerStateNoRef@CD3DDevice@@QEAAJUSamplerMode@@PEAPEAUID3D11SamplerState@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetVertexShaderNoRef@CD3DDevice@@QEBAPEAUID3D11VertexShader@@I@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?sRGBToscRGB@@YAMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CBrushRenderingEffect::SetStateOnDevice(
        struct ID3D11Buffer *this,
        struct CD3DBatchExecutionContext *a2,
        unsigned int *a3)
{
  float *v3; // r13
  __int64 v4; // r12
  unsigned int v5; // esi
  __int64 v6; // rax
  CD3DBatchExecutionContext *v7; // rdi
  struct ID3D11Buffer *v8; // rbx
  char v9; // r14
  char v10; // r15
  unsigned int GetDesc_high; // r12d
  int ShaderResourceView; // eax
  int v13; // ebx
  enum DXGI_COLOR_SPACE_TYPE v14; // ecx
  const char *v15; // rax
  char v16; // al
  const char *v17; // rax
  const char *v18; // rax
  char v19; // al
  bool v20; // bl
  bool v21; // cl
  float v23; // xmm0_4
  const struct CLightsMask *LightsMask; // rax
  struct ID3D11Buffer *v25; // r9
  float v26; // xmm11_4
  __int64 v27; // r15
  int v28; // ecx
  enum DXGI_COLOR_SPACE_TYPE v29; // ecx
  struct ID3D11BufferVtbl *lpVtbl; // rax
  unsigned int v31; // r14d
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // r12
  bool v35; // zf
  struct ID3D11Buffer *v36; // r13
  __m128 v37; // xmm9
  __int128 v38; // xmm12
  float v39; // xmm0_4
  float v40; // xmm6_4
  float v41; // xmm0_4
  float v42; // xmm7_4
  float v43; // xmm8_4
  float v44; // xmm9_4
  float v45; // xmm7_4
  float v46; // xmm0_4
  float v47; // xmm4_4
  float v48; // xmm0_4
  char *v49; // rcx
  int D3DSamplerStateNoRef; // eax
  unsigned int v51; // ebx
  enum DXGI_COLOR_SPACE_TYPE v52; // ebx
  const char *v53; // r14
  const char *v54; // rdi
  struct ColorConversion::Shader *v55; // r15
  int v56; // esi
  struct ID3D11BufferVtbl *v57; // rcx
  char v58; // al
  int ConversionShader; // eax
  unsigned int v60; // esi
  char IsOpaque; // al
  const char *v62; // rax
  bool v63; // dl
  char v64; // cl
  bool v65; // cl
  float v66; // xmm1_4
  struct ID3D11BufferVtbl *v67; // rdi
  __int64 v68; // rdx
  char *v69; // rbx
  char *v70; // rcx
  char v71; // r9
  char v72; // cl
  char v73; // al
  bool v74; // al
  __int64 v75; // r15
  struct ID3D11Buffer *v76; // r14
  CD3DDevice *v77; // rdi
  int Shaders; // eax
  unsigned int v79; // ebx
  unsigned int v80; // esi
  void (__fastcall *v81)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD); // rbx
  struct ID3D11VertexShader *VertexShaderNoRef; // rax
  struct ID3D11PixelShader *v83; // rbx
  CRenderingTechnique *v84; // rcx
  int ConstantBuffer; // eax
  unsigned int v86; // edi
  struct ID3D11Buffer *v87; // rcx
  struct ID3D11Buffer *v88; // rcx
  CD3DBatchExecutionContext *v89; // rdi
  bool v90; // [rsp+30h] [rbp-D0h]
  bool v91[7]; // [rsp+31h] [rbp-CFh] BYREF
  struct ID3D11Buffer *v92; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v93; // [rsp+40h] [rbp-C0h] BYREF
  char v94; // [rsp+42h] [rbp-BEh]
  __int16 v95; // [rsp+50h] [rbp-B0h]
  __m128 v96; // [rsp+60h] [rbp-A0h]
  unsigned int v97; // [rsp+70h] [rbp-90h]
  unsigned int v98; // [rsp+74h] [rbp-8Ch]
  enum DXGI_COLOR_SPACE_TYPE v99; // [rsp+78h] [rbp-88h]
  unsigned int v100; // [rsp+7Ch] [rbp-84h] BYREF
  CD3DDevice *v101; // [rsp+80h] [rbp-80h] BYREF
  __int64 v102; // [rsp+88h] [rbp-78h]
  struct ID3D11PixelShader *v103; // [rsp+90h] [rbp-70h] BYREF
  CD3DBatchExecutionContext *v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A8h] [rbp-58h]
  unsigned int *v107; // [rsp+B0h] [rbp-50h]
  _OWORD Buf2[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v109[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v110; // [rsp+F0h] [rbp-10h]
  const char *v111; // [rsp+100h] [rbp+0h]
  __int64 v112; // [rsp+108h] [rbp+8h]
  __int128 v113; // [rsp+110h] [rbp+10h]
  const char *v114; // [rsp+120h] [rbp+20h]
  __int64 v115; // [rsp+128h] [rbp+28h]
  __int128 v116; // [rsp+130h] [rbp+30h]
  __int128 v117; // [rsp+140h] [rbp+40h]
  __int128 v118; // [rsp+150h] [rbp+50h]
  int v119; // [rsp+160h] [rbp+60h]
  __int64 v120; // [rsp+164h] [rbp+64h]
  int v121; // [rsp+16Ch] [rbp+6Ch]
  char v122[16]; // [rsp+170h] [rbp+70h] BYREF
  struct ID3D11ShaderResourceView *v123[4]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v124[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  enum DXGI_COLOR_SPACE_TYPE v125[12]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = (float *)*((_QWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 3) + 112LL;
  v5 = 0;
  v101 = (CD3DDevice *)*((_QWORD *)a2 + 1);
  v6 = *((_QWORD *)a2 + 2);
  v7 = a2;
  v100 = 0;
  v8 = this;
  v103 = 0LL;
  v91[0] = 0;
  v91[1] = 0;
  v107 = a3;
  v104 = a2;
  v92 = this;
  v106 = v6;
  v102 = v4;
  memset(v123, 0, sizeof(v123));
  memset(v124, 0, sizeof(v124));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    v91[0] = v3[4] != 0.0;
    v9 = 0;
    v10 = 1;
    GetDesc_high = HIDWORD(v8[2].lpVtbl[2].GetDesc);
    if ( GetDesc_high )
    {
      while ( 1 )
      {
        if ( v8[3 * v5 + 4].lpVtbl )
        {
          ShaderResourceView = CDrawListBitmap::GetShaderResourceView(
                                 (CDrawListBitmap *)&v8[3 * v5 + 3],
                                 (const struct RenderTargetInfo *)v3,
                                 &v123[v5],
                                 (struct PixelFormatInfo *)&v125[3 * v5]);
          v13 = ShaderResourceView;
          if ( ShaderResourceView < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              421LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
              (const char *)(unsigned int)ShaderResourceView);
LABEL_39:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              83LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
              (const char *)(unsigned int)v13);
            return (unsigned int)v13;
          }
          v14 = v125[3 * v5 + 2];
          v15 = (const char *)&unk_18035B9A0;
          while ( *(_DWORD *)v15 != v14 )
          {
            v15 += 4;
            if ( v15 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
            {
              goto LABEL_9;
            }
          }
          if ( v15 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp"
            || v14 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
            || (unsigned int)(v14 - 20) <= 1 )
          {
LABEL_9:
            v16 = 1;
            goto LABEL_10;
          }
          v16 = 0;
LABEL_10:
          v9 |= v16;
          v17 = (const char *)&unk_18035B9A0;
          while ( *(_DWORD *)v17 != v14 )
          {
            v17 += 4;
            if ( v17 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
            {
              goto LABEL_19;
            }
          }
          if ( v17 != "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
          {
            goto LABEL_25;
          }
LABEL_19:
          v18 = "\x1B";
          while ( *(_DWORD *)v18 != v14 )
          {
            v18 += 4;
            if ( v18 == (const char *)&unk_18038AC04 )
            {
              v19 = 1;
              goto LABEL_26;
            }
          }
          if ( v18 == (const char *)&unk_18038AC04 )
          {
            v19 = 1;
            goto LABEL_26;
          }
LABEL_25:
          v19 = 0;
LABEL_26:
          v8 = v92;
          v10 &= v19;
        }
        else
        {
          v123[v5] = 0LL;
          v9 = 1;
        }
        if ( ++v5 >= GetDesc_high )
        {
          v7 = v104;
          break;
        }
      }
    }
    v20 = ((__int64)v8[2].lpVtbl[3].QueryInterface & 0x20) != 0 || v10;
    v90 = v20;
    if ( v91[0] && v9 )
    {
      v4 = v102;
      v21 = 1;
    }
    else
    {
      v4 = v102;
      v21 = 0;
    }
  }
  else
  {
    v13 = CBrushRenderingEffect::EvaluateInputsAgainstRenderTarget_Old(
            (CBrushRenderingEffect *)v8,
            (struct ID3D11ShaderResourceView *(*)[4])v123,
            (struct PixelFormatInfo (*)[4])v125,
            (const struct RenderTargetInfo *)v3,
            v91,
            &v91[1]);
    if ( v13 < 0 )
    {
      goto LABEL_39;
    }
    v20 = v91[0];
    v21 = v91[1];
    v90 = v91[0];
  }
  v91[0] = v21;
  v120 = 0LL;
  v109[0] = "NoOp";
  v109[1] = 0LL;
  v111 = "NoOp";
  v117 = 0LL;
  v112 = 0LL;
  v110 = 0LL;
  HIDWORD(v110) = 0;
  v113 = 0LL;
  HIDWORD(v113) = 0;
  v116 = 0LL;
  v114 = "NoOp";
  v118 = 0LL;
  v115 = 0LL;
  v23 = v3[4];
  HIDWORD(v116) = 0;
  *(_QWORD *)&v117 = "NoOp";
  DWORD2(v117) = 0;
  HIDWORD(v118) = 0;
  v121 = 0;
  BYTE5(v120) = v23 != 0.0;
  BYTE4(v120) = v20;
  if ( v20 || !v21 )
  {
    BYTE6(v120) = 0;
    HIBYTE(v120) = !v20;
  }
  else
  {
    HIWORD(v120) = 257;
  }
  LOBYTE(v120) = *((_DWORD *)v7 + 14) == 22;
  LightsMask = CD3DBatchExecutionContext::GetLightsMask(v7);
  v25 = v92;
  v26 = FLOAT_1_0;
  LODWORD(v27) = 0;
  v98 = 0;
  v28 = *(_DWORD *)LightsMask;
  LOBYTE(LightsMask) = *(_BYTE *)(v4 + 144);
  v119 = v28;
  v29 = !v20;
  BYTE1(v120) = (_BYTE)LightsMask;
  lpVtbl = v92[2].lpVtbl;
  v99 = v29;
  v31 = HIDWORD(lpVtbl[2].GetDesc);
  v97 = v31;
  if ( v31 )
  {
    while ( 1 )
    {
      v32 = (unsigned int)v27;
      v33 = 4LL * (unsigned int)v27;
      v105 = (unsigned int)v27;
      v34 = 3LL * (unsigned int)v27;
      v35 = v25[3 * (unsigned int)v27 + 4].lpVtbl == 0LL;
      v36 = &v25[3 * (unsigned int)v27];
      v37 = *(__m128 *)((char *)&v25[v33 + 16].lpVtbl + 4);
      v38 = *(_OWORD *)((char *)&v25[v33 + 18].lpVtbl + 4);
      Buf2[0] = v37;
      Buf2[1] = v38;
      if ( v35 )
      {
        *((_QWORD *)v124 + (unsigned int)v27) = 0LL;
        if ( v29 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          v39 = _mm_shuffle_ps(v37, v37, 255).m128_f32[0];
          if ( v39 >= 0.0 )
          {
            v40 = fminf(1.0, v39);
          }
          else
          {
            v40 = 0.0;
          }
          v41 = 0.0;
          v42 = 0.0;
          v43 = 0.0;
          if ( v40 > 0.0 )
          {
            v42 = _mm_shuffle_ps(v37, v37, 85).m128_f32[0] / v40;
            v43 = _mm_shuffle_ps(v37, v37, 170).m128_f32[0] / v40;
            v41 = v37.m128_f32[0] / v40;
          }
          v44 = sRGBToscRGB(v41);
          v45 = sRGBToscRGB(v42);
          v46 = sRGBToscRGB(v43);
          v47 = v46;
          if ( v40 > 0.0 && v40 < 1.0 )
          {
            v40 = v40
                + (float)((float)((float)((float)(v40 - 0.5) * -0.11442023)
                                - (float)((float)((float)((float)((float)(v45 * 0.5) + (float)(v44 * 0.25))
                                                        + (float)(v46 * 0.25))
                                                - 0.5)
                                        * 1.7784629))
                        * (float)((float)(1.0 - v40) * v40));
          }
          if ( v40 >= 0.0 )
          {
            v48 = fminf(1.0, v40);
          }
          else
          {
            v48 = 0.0;
          }
          v25 = v92;
          v96.m128_f32[0] = v44 * v48;
          v96.m128_f32[1] = v45 * v48;
          v96.m128_f32[2] = v47 * v48;
          v96.m128_f32[3] = v48;
        }
        else
        {
          v96.m128_i32[0] = v37.m128_i32[0];
          v96.m128_i32[3] = _mm_shuffle_ps(v37, v37, 255).m128_u32[0];
          v96.m128_i32[1] = _mm_shuffle_ps(v37, v37, 85).m128_u32[0];
          v96.m128_i32[2] = _mm_shuffle_ps(v37, v37, 170).m128_u32[0];
        }
        v37 = v96;
        v4 = v102;
        Buf2[0] = v96;
        *((_BYTE *)&v110 + 32 * (unsigned int)v27 + 7) = 1;
        goto LABEL_105;
      }
      v49 = (char *)v25 + 2 * (unsigned int)v27;
      v93 = *(_WORD *)&v49[(unsigned int)v27 + 120];
      v94 = v49[(unsigned int)v27 + 122];
      D3DSamplerStateNoRef = CD3DDevice::GetD3DSamplerStateNoRef(
                               (__int64)v101,
                               (unsigned __int8 *)&v93,
                               (_QWORD *)v124 + (unsigned int)v27);
      v51 = D3DSamplerStateNoRef;
      if ( D3DSamplerStateNoRef < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          130LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
          (const char *)(unsigned int)D3DSamplerStateNoRef);
        return v51;
      }
      v52 = v125[3 * (unsigned int)v27 + 2];
      v53 = (const char *)&unk_18035B9A0;
      do
      {
        if ( *(_DWORD *)v53 == v52 )
        {
          break;
        }
        v53 += 4;
      }
      while ( v53 != "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" );
      v54 = "\x1B";
      do
      {
        if ( *(_DWORD *)v54 == v52 )
        {
          break;
        }
        v54 += 4;
      }
      while ( v54 != (const char *)&unk_18038AC04 );
      v55 = (struct ColorConversion::Shader *)&v109[4 * (unsigned int)v27];
      switch ( v125[3 * v32] )
      {
        case 2:
          v56 = 32;
          break;
        case 0xA:
        case 0xB:
        case 0x43:
          v56 = 16;
          break;
        case 0x18:
        case 0x68:
          v56 = 10;
          break;
        case 0x1C:
        case 0x31:
        case 0x3D:
        case 0x41:
        case 0x57:
        case 0x58:
        case 0x5B:
        case 0x67:
        case 0x6A:
        case 0x6B:
          v56 = 8;
          break;
        default:
          v56 = 0;
          break;
      }
      if ( LOBYTE(v92[v34 + 5].lpVtbl) )
      {
        v58 = 1;
      }
      else
      {
        v57 = v36[3].lpVtbl;
        if ( v57 )
        {
          v58 = (*((__int64 (__fastcall **)(struct ID3D11BufferVtbl *))v57->QueryInterface + 4))(v57);
        }
        else
        {
          v58 = *(_DWORD *)((*((__int64 (__fastcall **)(struct ID3D11BufferVtbl *, char *))v92[v34 + 4].lpVtbl->QueryInterface
                             + 3))(
                              v92[v34 + 4].lpVtbl,
                              v122)
                          + 4) == 3;
        }
      }
      ConversionShader = ColorConversion::GetConversionShader(v52, v58, v56, v99, v55, 0LL);
      v60 = ConversionShader;
      if ( ConversionShader < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          166LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
          (const char *)(unsigned int)ConversionShader);
        return v60;
      }
      IsOpaque = CDrawListBitmap::IsOpaque((CDrawListBitmap *)&v36[3]);
      v27 = v98;
      *((_BYTE *)&v110 + 32 * v98 + 8) = IsOpaque;
      if ( !BYTE5(v120) || v53 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
      {
        break;
      }
      v62 = (const char *)&unk_18035B9A0;
      while ( *(_DWORD *)v62 != v52 )
      {
        v62 += 4;
        if ( v62 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
        {
          goto LABEL_86;
        }
      }
      if ( v62 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
      {
        break;
      }
      v63 = v90;
      if ( v52 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
        || (unsigned int)(v52 - 20) <= 1
        || !v90 && !v91[0] )
      {
        goto LABEL_87;
      }
      v64 = 1;
LABEL_88:
      *((_BYTE *)&v110 + 32 * v27 + 9) = v64;
      v65 = v63
         && (v53 != "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp"
          || v54 != (const char *)&unk_18038AC04);
      v25 = v92;
      *((_BYTE *)&v110 + 32 * v27 + 10) = v65;
      v35 = *((_BYTE *)&v25[32].lpVtbl + v27 + 4) == 0;
      *((_BYTE *)&v110 + 32 * v27 + 6) = *((_BYTE *)&v25[33].lpVtbl + v27);
      if ( v35 )
      {
        v66 = FLOAT_1_0;
      }
      else
      {
        v66 = 0.0;
      }
      v4 = v102;
      if ( *(float *)(v102 + 4 * v27 + 48) != v66 )
      {
        *(_BYTE *)(v102 + 8) = 1;
        *(float *)(v4 + 4 * v27 + 48) = v66;
      }
      v31 = v97;
      v32 = v105;
LABEL_105:
      v67 = v25[2].lpVtbl;
      v68 = (unsigned int)v27 + 40LL;
      v69 = (char *)v67 + 44 * v32;
      v35 = *((_BYTE *)&v110 + 32 * v32 + 7) == 0;
      v70 = (char *)v25 + 2 * v68;
      v71 = v70[v68 + 2];
      v95 = *(_WORD *)&v70[v68];
      if ( !v35 )
      {
        goto LABEL_159;
      }
      v72 = v95;
      *((_BYTE *)&v110 + 32 * v32 + 3) = v69[91];
      if ( (v37.m128_f32[0] != 0.0
         || _mm_shuffle_ps(v37, v37, 85).m128_f32[0] != 0.0
         || _mm_shuffle_ps(v37, v37, 170).m128_f32[0] != 0.0
         || _mm_shuffle_ps(v37, v37, 255).m128_f32[0] != 0.0)
        && (v69[90] || *((_BYTE *)&v110 + 32 * v32 + 6)) )
      {
        v35 = *((_BYTE *)&v110 + 32 * v32 + 6) == 0;
        *((_BYTE *)&v110 + 32 * v32 + 2) = 1;
        if ( v35 )
        {
          v73 = v69[88];
          v71 = v69[89];
        }
        else
        {
          v73 = HIBYTE(v95);
        }
        *((_BYTE *)&v110 + 32 * v32 + 1) = v71;
        *((_BYTE *)&v110 + 32 * v32) = v73;
        v74 = v72 && (v73 == 2 || v71 == 2);
        *((_BYTE *)&v110 + 32 * v32 + 4) = v74;
      }
      if ( !*((_BYTE *)&v110 + 32 * v32 + 4) )
      {
        *((_BYTE *)&v110 + 32 * v32 + 5) = v72 == 2;
      }
      if ( *((_BYTE *)&v110 + 32 * v32 + 7) || *((_BYTE *)&v110 + 32 * v32 + 2) || *((_BYTE *)&v110 + 32 * v32 + 3) )
      {
LABEL_159:
        if ( memcmp_0(v69 + 92, Buf2, 0x20uLL) )
        {
          *(__m128 *)(v69 + 92) = v37;
          *(_OWORD *)(v69 + 108) = v38;
          BYTE4(v67[3].AddRef) = 1;
        }
      }
      v25 = v92;
      LODWORD(v27) = v27 + 1;
      v98 = v27;
      if ( (unsigned int)v27 >= v31 )
      {
        goto LABEL_132;
      }
      v29 = v99;
    }
LABEL_86:
    v63 = v90;
LABEL_87:
    v64 = 0;
    goto LABEL_88;
  }
LABEL_132:
  if ( ((__int64)v25[2].lpVtbl[3].QueryInterface & 0x10) == 0 || v31 >= 4 )
  {
    v26 = 0.0;
  }
  if ( *(float *)(v4 + 32) != v26 )
  {
    *(float *)(v4 + 32) = v26;
    *(_BYTE *)(v4 + 8) = 1;
  }
  v75 = v106;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, struct ID3D11ShaderResourceView **))(*(_QWORD *)v106 + 64LL))(
    v106,
    0LL,
    v31,
    v123);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)v75 + 80LL))(v75, 0LL, v31, v124);
  v76 = v92;
  v77 = v101;
  Shaders = CRenderingTechnique::GetShaders(
              (ULONGLONG *)v92[2].lpVtbl,
              v101,
              (const struct ShaderLinkingConfig *)v109,
              &v100,
              &v103);
  v79 = Shaders;
  if ( Shaders >= 0 )
  {
    v80 = v100;
    v81 = *(void (__fastcall **)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD))(*(_QWORD *)v75 + 88LL);
    VertexShaderNoRef = CD3DDevice::GetVertexShaderNoRef(v77, v100);
    v81(v75, VertexShaderNoRef, 0LL, 0LL);
    v83 = v103;
    (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v75 + 72LL))(
      v75,
      v103,
      0LL,
      0LL);
    v84 = (CRenderingTechnique *)v76[2].lpVtbl;
    v92 = 0LL;
    ConstantBuffer = CRenderingTechnique::GetConstantBuffer(v84, v77, &v92);
    v86 = ConstantBuffer;
    if ( ConstantBuffer >= 0 )
    {
      if ( v92 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, struct ID3D11Buffer **))(*(_QWORD *)v75 + 128LL))(
          v75,
          0LL,
          1LL,
          &v92);
        v88 = v92;
        if ( v92 )
        {
          v92 = 0LL;
          ((void (__fastcall *)(struct ID3D11Buffer *))v88->lpVtbl->Release)(v88);
        }
      }
      v89 = v104;
      if ( ((__int64)v76[2].lpVtbl[3].QueryInterface & 2) != 0
        && *(_DWORD *)CD3DBatchExecutionContext::GetLightsMask(v104) == -1
        || ((__int64)v76[2].lpVtbl[3].QueryInterface & 4) != 0 )
      {
        v101 = *(CD3DDevice **)(*((_QWORD *)v89 + 3) + 848LL);
        (*(void (__fastcall **)(_QWORD, __int64, __int64, CD3DDevice **))(**((_QWORD **)v89 + 2) + 56LL))(
          *((_QWORD *)v89 + 2),
          2LL,
          1LL,
          &v101);
        (*(void (__fastcall **)(_QWORD, __int64, __int64, CD3DDevice **))(**((_QWORD **)v89 + 2) + 128LL))(
          *((_QWORD *)v89 + 2),
          1LL,
          1LL,
          &v101);
        *((_BYTE *)v89 + 72) = 0;
      }
      *v107 = v80;
      if ( v83 )
      {
        ((void (__fastcall *)(struct ID3D11PixelShader *))v83->lpVtbl->Release)(v83);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        263LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
        (const char *)(unsigned int)ConstantBuffer);
      v87 = v92;
      if ( v92 )
      {
        v92 = 0LL;
        ((void (__fastcall *)(struct ID3D11Buffer *))v87->lpVtbl->Release)(v87);
      }
      if ( v83 )
      {
        ((void (__fastcall *)(struct ID3D11PixelShader *))v83->lpVtbl->Release)(v83);
      }
      return v86;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      255LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
      (const char *)(unsigned int)Shaders);
    if ( v103 )
    {
      ((void (__fastcall *)(struct ID3D11PixelShader *))v103->lpVtbl->Release)(v103);
    }
    return v79;
  }
}
