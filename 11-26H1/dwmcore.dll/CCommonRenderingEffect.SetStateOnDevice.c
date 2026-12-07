/*
 * XREFs of ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?GetD3DSamplerStateNoRef@CD3DDevice@@QEAAJUSamplerMode@@PEAPEAUID3D11SamplerState@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?GetVertexShaderNoRef@CD3DDevice@@QEBAPEAUID3D11VertexShader@@I@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonRenderingEffect::SetStateOnDevice(
        CCommonRenderingEffect *this,
        struct CD3DBatchExecutionContext *a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  CCommonRenderingEffect *v7; // r14
  float v8; // xmm0_4
  const struct CLightsMask *LightsMask; // rax
  float v10; // xmm0_4
  CCommonRenderingShaderCache *v11; // rcx
  int v12; // ebx
  unsigned int i; // r15d
  char *v14; // r12
  const struct RenderTargetInfo *v15; // rdx
  signed __int32 ShaderResourceView; // esi
  char *v17; // rsi
  signed __int32 D3DSamplerStateNoRef; // eax
  unsigned __int32 v19; // r14d
  bool v20; // zf
  enum DXGI_COLOR_SPACE_TYPE v21; // edi
  const char *v22; // rcx
  const char *v23; // rax
  __int64 v24; // rax
  enum DXGI_COLOR_SPACE_TYPE v25; // r14d
  const char *v26; // rax
  int v27; // esi
  __int64 v28; // rcx
  char v29; // al
  signed __int32 ConversionShader; // eax
  unsigned __int32 v31; // edi
  CD3DDevice *v32; // r14
  __int64 v33; // r15
  unsigned int v34; // edi
  void (__fastcall *v35)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD); // rbx
  struct ID3D11VertexShader *VertexShaderNoRef; // rax
  bool v38; // [rsp+30h] [rbp-A9h]
  unsigned int v39[3]; // [rsp+34h] [rbp-A5h] BYREF
  __int16 v40; // [rsp+40h] [rbp-99h] BYREF
  char v41; // [rsp+42h] [rbp-97h]
  __int64 v42; // [rsp+50h] [rbp-89h] BYREF
  __int128 v43; // [rsp+58h] [rbp-81h]
  int v44; // [rsp+68h] [rbp-71h]
  int v45; // [rsp+6Ch] [rbp-6Dh]
  __int64 v46; // [rsp+70h] [rbp-69h] BYREF
  enum DXGI_COLOR_SPACE_TYPE v47; // [rsp+78h] [rbp-61h]
  CCommonRenderingEffect *v48; // [rsp+80h] [rbp-59h]
  CD3DDevice *v49; // [rsp+88h] [rbp-51h]
  struct ID3D11PixelShader *v50; // [rsp+90h] [rbp-49h] BYREF
  __int128 v51; // [rsp+98h] [rbp-41h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-31h]
  unsigned int *v53; // [rsp+B0h] [rbp-29h]
  __int128 v54; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-11h] BYREF
  char v56[16]; // [rsp+D8h] [rbp-1h] BYREF

  v3 = *((_QWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 2);
  v5 = *((_QWORD *)a2 + 3);
  v49 = (CD3DDevice *)*((_QWORD *)a2 + 1);
  v7 = this;
  v53 = a3;
  v54 = 0LL;
  v48 = this;
  v55 = 0LL;
  v52 = v4;
  v8 = *(float *)(v3 + 16);
  v50 = 0LL;
  v39[0] = 0;
  v38 = v8 != 0.0;
  DWORD2(v43) = 0;
  v42 = 0LL;
  *(_QWORD *)&v43 = "NoOp";
  v45 = 0;
  LightsMask = CD3DBatchExecutionContext::GetLightsMask(a2);
  v10 = *(float *)(v3 + 16);
  LOBYTE(v45) = 1;
  v11 = (CCommonRenderingShaderCache *)*(unsigned int *)LightsMask;
  v44 = *(_DWORD *)LightsMask;
  v12 = 0;
  BYTE1(v45) = v10 != 0.0;
  if ( *(_BYTE *)(v5 + 256) )
  {
    v12 = v42 | 0x10;
    LODWORD(v42) = v42 | 0x10;
  }
  if ( *((_DWORD *)a2 + 14) == 22 )
  {
    v12 |= 8u;
    LODWORD(v42) = v12;
  }
  for ( i = 0; i < 2; ++i )
  {
    while ( 1 )
    {
      v14 = (char *)v7 + 24 * i;
      if ( !*((_QWORD *)v14 + 3) )
      {
        goto LABEL_48;
      }
      v15 = (const struct RenderTargetInfo *)*((_QWORD *)a2 + 14);
      v46 = 0LL;
      v47 = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
      ShaderResourceView = CDrawListBitmap::GetShaderResourceView(
                             (CDrawListBitmap *)(v14 + 16),
                             v15,
                             (struct ID3D11ShaderResourceView **)&v54 + i,
                             (struct PixelFormatInfo *)&v46);
      if ( ShaderResourceView < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderResourceView, 0xF4u, 0LL);
        return (unsigned int)ShaderResourceView;
      }
      v17 = (char *)v7 + 2 * i;
      v40 = *(_WORD *)&v17[i + 64];
      v41 = v17[i + 66];
      D3DSamplerStateNoRef = CD3DDevice::GetD3DSamplerStateNoRef(
                               (__int64)v49,
                               (unsigned __int8 *)&v40,
                               &v56[8 * i - 16]);
      v19 = D3DSamplerStateNoRef;
      if ( D3DSamplerStateNoRef < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D3DSamplerStateNoRef, 0xF6u, 0LL);
        return v19;
      }
      if ( i )
      {
        break;
      }
      v12 |= 1u;
      v20 = v17[64] == 2;
      LODWORD(v42) = v12;
      if ( v20 )
      {
        v12 |= 0x20u;
        LODWORD(v42) = v12;
      }
      v21 = v47;
      v22 = (const char *)&unk_18035B9A0;
      do
      {
        if ( *(_DWORD *)v22 == v47 )
        {
          break;
        }
        v22 += 4;
      }
      while ( v22 != "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" );
      v23 = "\x1B";
      do
      {
        if ( *(_DWORD *)v23 == v47 )
        {
          break;
        }
        v23 += 4;
      }
      while ( v23 != (const char *)&unk_18038AC04 );
      if ( v22 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp"
        && (v23 == (const char *)&unk_18038AC04 || !v38) )
      {
        v25 = v39[0];
      }
      else
      {
        v24 = *((_QWORD *)a2 + 15);
        LOBYTE(v45) = 0;
        v25 = *(_DWORD *)(v24 + 8);
        v26 = (const char *)&unk_18035B9A0;
        v39[0] = v25;
        while ( *(_DWORD *)v26 != v47 )
        {
          v26 += 4;
          if ( v26 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
          {
            goto LABEL_24;
          }
        }
        if ( v26 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp"
          || v47 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
          || (unsigned int)(v47 - 20) <= 1 )
        {
LABEL_24:
          BYTE2(v45) = 1;
          goto LABEL_30;
        }
        BYTE2(v45) = 0;
      }
LABEL_30:
      DWORD2(v51) = 0;
      *(_QWORD *)&v51 = "NoOp";
      switch ( (int)v46 )
      {
        case 2:
          v27 = 32;
          break;
        case 10:
        case 11:
        case 67:
          v27 = 16;
          break;
        case 24:
        case 104:
          v27 = 10;
          break;
        case 28:
        case 49:
        case 61:
        case 65:
        case 87:
        case 88:
        case 91:
        case 103:
        case 106:
        case 107:
          v27 = 8;
          break;
        default:
          v27 = 0;
          break;
      }
      if ( v14[32] )
      {
        v29 = 1;
      }
      else
      {
        v28 = *((_QWORD *)v14 + 2);
        if ( v28 )
        {
          v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 32LL))(v28);
        }
        else
        {
          v29 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD, char *, void *))(**((_QWORD **)v14 + 3) + 24LL))(
                              *((_QWORD *)v14 + 3),
                              v56,
                              &unk_18038AC04)
                          + 4) == 3;
        }
      }
      ConversionShader = ColorConversion::GetConversionShader(
                           v21,
                           v29,
                           v27,
                           v25,
                           (struct ColorConversion::Shader *)&v51,
                           0LL);
      v31 = ConversionShader;
      if ( ConversionShader < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0x124u, 0LL);
        return v31;
      }
      if ( DWORD2(v51) <= 1 )
      {
        if ( CDrawListBitmap::IsOpaque((CDrawListBitmap *)(v14 + 16)) )
        {
          v12 |= 4u;
          LODWORD(v42) = v12;
        }
        v7 = v48;
        i = 1;
      }
      else
      {
        v7 = v48;
        i = 1;
        v43 = v51;
      }
    }
    v7 = v48;
    v12 |= 2u;
    LODWORD(v42) = v12;
LABEL_48:
    ;
  }
  v32 = v49;
  v39[0] = 0x80000000;
  ShaderResourceView = CCommonRenderingShaderCache::GetCommonRenderingShaderInternalNoRef(
                         v11,
                         v49,
                         (const struct CommonRenderingShaderDesc *)&v42,
                         v39,
                         &v50);
  if ( ShaderResourceView < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderResourceView, 0x13Eu, 0LL);
  }
  else
  {
    v33 = v52;
    v34 = v39[0];
    v35 = *(void (__fastcall **)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD))(*(_QWORD *)v52 + 88LL);
    VertexShaderNoRef = CD3DDevice::GetVertexShaderNoRef(v32, v39[0]);
    v35(v33, VertexShaderNoRef, 0LL, 0LL);
    (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v33 + 72LL))(
      v33,
      v50,
      0LL,
      0LL);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v33 + 64LL))(v33, 0LL, 2LL, &v54);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v33 + 80LL))(v33, 0LL, 2LL, &v55);
    *v53 = v34;
  }
  return (unsigned int)ShaderResourceView;
}
