/*
 * XREFs of ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 *     ?SetRenderingEffectState@CD3DBatchExecutionContext@@QEAAJPEBVCRenderingEffect@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureShaderResourceView@CD2DBitmap@@IEAAJXZ
 *     ?GetColorChannelDepth@@YAIW4DXGI_FORMAT@@@Z
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaderResourceView@CD2DBitmap@@UEAAPEAUID3D11ShaderResourceView@@XZ
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?IsSDRReferencedWhite@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToD3D11TextureAddressMode@ExtendMode@@YA?AW4D3D11_TEXTURE_ADDRESS_MODE@@W4Enum@1@@Z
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
  __int64 v5; // r12
  __int64 v6; // rdi
  CCommonRenderingEffect *v8; // r14
  float v9; // xmm0_4
  const struct CLightsMask *LightsMask; // rax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  int v13; // r15d
  unsigned int i; // ebx
  __int64 v15; // rsi
  __int64 v16; // rax
  CCachedImageProducer *v17; // rbx
  const struct RenderTargetInfo *v18; // rdi
  __int64 (__fastcall *v19)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  signed __int32 v20; // eax
  DWORD ConversionShader; // ebx
  CRenderTargetBitmap *v22; // rcx
  __int64 (__fastcall *v23)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  signed __int32 DeviceTexture; // eax
  CD2DBitmap *v25; // rbx
  struct ID3D11ShaderResourceView *(__fastcall *v26)(CDeviceTextureTarget *); // rax
  struct ID3D11ShaderResourceView *ShaderResourceView; // rax
  __int64 v28; // rax
  enum DXGI_COLOR_SPACE_TYPE v29; // ebx
  char *v30; // r8
  __int64 v31; // r14
  __int64 v32; // rax
  char v33; // al
  const wchar_t *v34; // rcx
  CDrawListBitmap *v35; // rdi
  int ColorChannelDepth; // eax
  char v37; // r10
  signed __int32 CommonRenderingShaderInternalNoRef; // eax
  unsigned __int32 v39; // edi
  __int64 v40; // r15
  __int64 v41; // rdx
  void (__fastcall *v42)(__int64, __int64, _QWORD, _QWORD); // r14
  int v43; // ecx
  enum DXGI_COLOR_SPACE_TYPE v44; // esi
  __int64 v45; // rax
  __int64 v46; // rbx
  DWORD v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  __int64 v52; // r8
  char v53; // cl
  int v54; // eax
  __int64 *v55; // rcx
  __int64 v56; // rax
  signed __int32 v57; // edi
  unsigned int v58; // eax
  __int64 v59; // rax
  enum DXGI_COLOR_SPACE_TYPE v60; // [rsp+34h] [rbp-CCh] BYREF
  CD2DBitmap *v61; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v62; // [rsp+40h] [rbp-C0h]
  __int64 v63; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+60h] [rbp-A0h]
  int v66; // [rsp+64h] [rbp-9Ch]
  __int16 v67; // [rsp+70h] [rbp-90h]
  __int16 v68; // [rsp+80h] [rbp-80h]
  __int16 v69; // [rsp+90h] [rbp-70h]
  struct IRenderTargetBitmap *v70; // [rsp+A0h] [rbp-60h] BYREF
  CCommonRenderingEffect *v71; // [rsp+A8h] [rbp-58h]
  struct ID3D11PixelShader *v72; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  CDrawListBitmap *v74; // [rsp+C8h] [rbp-38h]
  __int64 v75; // [rsp+D0h] [rbp-30h]
  unsigned int *v76; // [rsp+D8h] [rbp-28h]
  __int128 v77; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v78; // [rsp+F0h] [rbp-10h] BYREF
  enum DXGI_FORMAT v79[4]; // [rsp+100h] [rbp+0h]
  _DWORD v80[3]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v81; // [rsp+11Ch] [rbp+1Ch]
  int v82; // [rsp+124h] [rbp+24h]
  int v83; // [rsp+128h] [rbp+28h]
  __int128 v84; // [rsp+12Ch] [rbp+2Ch]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  int v86; // [rsp+140h] [rbp+40h]
  _BYTE v87[16]; // [rsp+148h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *((_QWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 2);
  v5 = *((_QWORD *)a2 + 1);
  v6 = *((_QWORD *)a2 + 3);
  v8 = this;
  v77 = 0LL;
  v76 = a3;
  v78 = 0LL;
  v71 = this;
  v9 = *(float *)(v3 + 16);
  v75 = v4;
  v72 = 0LL;
  v60 = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
  DWORD2(v64) = 0;
  v63 = 0LL;
  *(_QWORD *)&v64 = "NoOp";
  v66 = 0;
  LightsMask = CD3DBatchExecutionContext::GetLightsMask(a2);
  v11 = *(float *)(v3 + 16) == 0.0;
  LOBYTE(v66) = 1;
  v12 = *(unsigned int *)LightsMask;
  v65 = *(_DWORD *)LightsMask;
  BYTE1(v66) = !v11;
  v13 = v63;
  if ( *(_BYTE *)(v6 + 256) )
  {
    v13 = v63 | 0x10;
    LODWORD(v63) = v63 | 0x10;
  }
  if ( *((_DWORD *)a2 + 14) == 22 )
  {
    v13 |= 8u;
    LODWORD(v63) = v13;
  }
  for ( i = 0; ; i = v62 + 1 )
  {
    v62 = i;
    if ( i >= 2 )
    {
      break;
    }
    v15 = i;
    v16 = i + 2 * (i + 1LL);
    v17 = (CCachedImageProducer *)*((_QWORD *)v8 + v16 + 1);
    v74 = (CCommonRenderingEffect *)((char *)v8 + 8 * v16);
    if ( !v17 )
    {
      continue;
    }
    v18 = (const struct RenderTargetInfo *)*((_QWORD *)a2 + 14);
    v61 = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v17 + 96LL);
    if ( (char *)v19 == (char *)CCachedVisualImage::GetDeviceTexture )
    {
      v70 = 0LL;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v70);
      v20 = CCachedVisualImage::EnsureRenderTargetBitmap((struct D2D_SIZE_U *)v17 - 10, v18, &v70);
      ConversionShader = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1ADu, 0LL);
      }
      else
      {
        v22 = (struct IRenderTargetBitmap *)((char *)v70 + 8);
        v23 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, const struct RenderTargetInfo *, struct IDeviceTexture **))(*((_QWORD *)v70 + 1) + 96LL);
        if ( v23 == CRenderTargetBitmap::GetDeviceTexture )
        {
          DeviceTexture = CRenderTargetBitmap::GetDeviceTexture(v22, v18, &v61);
        }
        else
        {
          DeviceTexture = v23(v22, v18, &v61);
        }
        ConversionShader = DeviceTexture;
        if ( DeviceTexture < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTexture, 0x1B0u, 0LL);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v70);
    }
    else
    {
      if ( v19 == IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetDeviceTexture )
      {
        v48 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetDeviceTexture(
                (__int64)v17,
                v18,
                &v61);
LABEL_54:
        ConversionShader = v48;
        goto LABEL_17;
      }
      if ( (char *)v19 != (char *)CCachedImageProducer::GetDeviceTexture )
      {
        v48 = ((__int64 (__fastcall *)(CCachedImageProducer *, const struct RenderTargetInfo *, CD2DBitmap **, __int64 (__fastcall *)(struct D2D_SIZE_U *, const struct RenderTargetInfo *, struct IDeviceTexture **)))v19)(
                v17,
                v18,
                &v61,
                CCachedVisualImage::GetDeviceTexture);
        goto LABEL_54;
      }
      ConversionShader = CCachedImageProducer::GetDeviceTexture(v17, v18, &v61);
    }
LABEL_17:
    if ( (ConversionShader & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistbitmap.cpp",
        (const char *)ConversionShader);
      if ( v61 )
      {
        (*(void (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v61 + 16LL))(v61);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0xF4u, 0LL);
      return ConversionShader;
    }
    v25 = v61;
    v26 = *(struct ID3D11ShaderResourceView *(__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v61 + 128LL);
    if ( v26 == CD2DBitmap::GetShaderResourceView )
    {
      CD2DBitmap::EnsureShaderResourceView((CD2DBitmap *)((char *)v61 - 72));
      ShaderResourceView = (struct ID3D11ShaderResourceView *)*((_QWORD *)v25 + 5);
    }
    else if ( v26 == CDeviceTextureTarget::GetShaderResourceView )
    {
      if ( !*((_BYTE *)v61 + 218) && !*((_BYTE *)v61 + 217) )
      {
        ShaderResourceView = 0LL;
        goto LABEL_21;
      }
      ShaderResourceView = CD2DBitmap::GetShaderResourceView(v61);
    }
    else
    {
      ShaderResourceView = v26(v61);
    }
    v25 = v61;
LABEL_21:
    *((_QWORD *)&v77 + v15) = ShaderResourceView;
    v28 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*((_QWORD *)v25 + 1) + 24LL))((__int64)v25 + 8, v87);
    v29 = *(_DWORD *)(v28 + 8);
    *(_QWORD *)v79 = *(_QWORD *)v28;
    if ( v61 )
    {
      (*(void (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v30 = (char *)v8 + 2 * v15;
    v67 = *(_WORD *)&v30[v15 + 64];
    v12 = (unsigned __int8)v30[v15 + 66] + 4 * (HIBYTE(v67) + 4 * (unsigned int)(unsigned __int8)v67);
    v31 = v5 + 8 * v12;
    if ( !*(_QWORD *)(v31 + 2024) )
    {
      v68 = *(_WORD *)&v30[v15 + 64];
      if ( HIBYTE(v68) && v30[v15 + 66] )
      {
        v49 = 37120;
      }
      else
      {
        v49 = 37632;
      }
      if ( *(_DWORD *)(v5 + 616) < v49 )
      {
        v57 = -2147024809;
        v58 = 3015;
        goto LABEL_86;
      }
      v69 = *(_WORD *)&v30[v15 + 64];
      if ( (unsigned __int8)v69 == 2 || (_BYTE)v69 )
      {
        v50 = 21;
      }
      else
      {
        v50 = 0;
      }
      v80[0] = v50;
      v51 = ExtendMode::ToD3D11TextureAddressMode(SHIBYTE(v69));
      v53 = *(_BYTE *)(v15 + v52 + 66);
      v80[1] = v51;
      v54 = ExtendMode::ToD3D11TextureAddressMode(v53);
      v55 = *(__int64 **)(v5 + 552);
      v80[2] = v54;
      v81 = 3LL;
      v82 = 1;
      v83 = 8;
      v84 = 0LL;
      v85 = 0;
      v86 = 2139095039;
      v56 = *v55;
      *(_QWORD *)(v31 + 2024) = 0LL;
      v57 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64))(v56 + 184))(v55, v80, v31 + 2024);
      if ( v57 < 0 )
      {
        v58 = 3020;
LABEL_86:
        ConversionShader = v57;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, v58, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0xF6u, 0LL);
        return ConversionShader;
      }
    }
    v11 = v62 == 0;
    v32 = *(_QWORD *)(v31 + 2024);
    v8 = v71;
    *(_QWORD *)&v79[2 * v15 - 4] = v32;
    if ( v11 )
    {
      v13 |= 1u;
      v11 = *((_BYTE *)v8 + 64) == 2;
      LODWORD(v63) = v13;
      if ( v11 )
      {
        v13 |= 0x20u;
        LODWORD(v63) = v13;
      }
      v33 = ColorConversion::NeedsHDRWorkingSpace(v29);
      v34 = L"\x1B";
      do
      {
        if ( *(_DWORD *)v34 == v29 )
        {
          break;
        }
        v34 += 2;
      }
      while ( v34 != (const wchar_t *)&unk_1803C1C8C );
      v8 = v71;
      if ( v33 || v34 != (const wchar_t *)&unk_1803C1C8C && v9 != 0.0 )
      {
        v59 = *((_QWORD *)a2 + 15);
        LOBYTE(v66) = 0;
        v60 = *(_DWORD *)(v59 + 8);
        BYTE2(v66) = ColorConversion::IsSDRReferencedWhite(v29);
      }
      v35 = v74;
      *(_QWORD *)&v73 = "NoOp";
      DWORD2(v73) = 0;
      CDrawListBitmap::IsOpaque(v74);
      ColorChannelDepth = GetColorChannelDepth(v79[0]);
      ConversionShader = ColorConversion::GetConversionShader(
                           v29,
                           v37,
                           ColorChannelDepth,
                           v60,
                           (struct ColorConversion::Shader *)&v73,
                           0LL);
      if ( (ConversionShader & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0x124u, 0LL);
        return ConversionShader;
      }
      if ( DWORD2(v73) <= 1 )
      {
        if ( CDrawListBitmap::IsOpaque(v35) )
        {
          v13 |= 4u;
          LODWORD(v63) = v13;
        }
      }
      else
      {
        v64 = v73;
      }
    }
    else
    {
      v13 |= 2u;
      LODWORD(v63) = v13;
    }
  }
  v60 = 0x80000000;
  CommonRenderingShaderInternalNoRef = CCommonRenderingShaderCache::GetCommonRenderingShaderInternalNoRef(
                                         (CCommonRenderingShaderCache *)v12,
                                         (struct CD3DDevice *)v5,
                                         (const struct CommonRenderingShaderDesc *)&v63,
                                         (unsigned int *)&v60,
                                         (struct ID3D10BlobVtbl **)&v72);
  v39 = CommonRenderingShaderInternalNoRef;
  if ( CommonRenderingShaderInternalNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CommonRenderingShaderInternalNoRef, 0x13Eu, 0LL);
  }
  else
  {
    v40 = v75;
    v41 = 0LL;
    v42 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v75 + 88LL);
    v43 = 0;
    v44 = v60;
    while ( v41 < *(int *)(v5 + 1784) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 1768) + 4 * v41) == v60 )
      {
        if ( v43 != -1 )
        {
          v45 = *(_QWORD *)(v5 + 1776);
          v46 = *(_QWORD *)(v45 + 8LL * v43);
          if ( v46 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v46 + 8LL))(*(_QWORD *)(v45 + 8LL * v43));
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            goto LABEL_46;
          }
        }
        break;
      }
      ++v43;
      ++v41;
    }
    v46 = 0LL;
LABEL_46:
    v42(v40, v46, 0LL, 0LL);
    (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v40 + 72LL))(
      v40,
      v72,
      0LL,
      0LL);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v40 + 64LL))(v40, 0LL, 2LL, &v77);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v40 + 80LL))(v40, 0LL, 2LL, &v78);
    *v76 = v44;
  }
  return v39;
}
