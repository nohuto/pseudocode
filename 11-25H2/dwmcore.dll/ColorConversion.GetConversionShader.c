/*
 * XREFs of ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 * Callers:
 *     ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

__int64 __fastcall ColorConversion::GetConversionShader(
        enum DXGI_COLOR_SPACE_TYPE a1,
        char a2,
        int a3,
        enum DXGI_COLOR_SPACE_TYPE a4,
        struct ColorConversion::Shader *a5,
        bool *a6)
{
  unsigned int v10; // edi
  bool v11; // al
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // ebx
  __int64 v15; // rax
  int v16; // ebx
  const char *v17; // rax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  __int128 v24; // [rsp+20h] [rbp-28h]

  v10 = -2003292288;
  if ( a6 )
  {
    v11 = a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709
       && (!ColorConversion::IsHDRColorSpace(a1)
        || a1 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
        || (unsigned int)(a1 - 20) <= 1);
    *a6 = v11;
  }
  v12 = 0;
  switch ( a1 )
  {
    case DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        goto LABEL_19;
      }
      if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        goto LABEL_20;
      }
      v12 = 6;
      v10 = 0;
      v13 = 6;
      goto LABEL_21;
    case DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 2;
        goto LABEL_19;
      }
      v14 = a4 - 1;
      if ( v14 )
      {
        if ( v14 != 11 )
        {
          goto LABEL_20;
        }
        v12 = 4;
        v10 = 0;
        v13 = 4;
      }
      else
      {
        v12 = 62;
        v10 = 0;
        v13 = 62;
      }
      goto LABEL_21;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709:
      if ( a4 )
      {
        if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          goto LABEL_20;
        }
        if ( a3 == 8 )
        {
          v12 = 22;
          v10 = 0;
          v13 = 22;
          goto LABEL_21;
        }
        if ( a3 == 10 )
        {
          v10 = 0;
          v12 = 4
              * (wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) ^ 1)
              + 30;
          v13 = v12;
          goto LABEL_21;
        }
      }
      else
      {
        if ( a3 == 8 )
        {
          v12 = 20;
          v10 = 0;
          v13 = 20;
          goto LABEL_21;
        }
        if ( a3 == 10 )
        {
          v12 = 28;
          goto LABEL_19;
        }
      }
      goto LABEL_20;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 32;
        goto LABEL_19;
      }
      if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        goto LABEL_20;
      }
      v12 = 34;
      v10 = 0;
      v13 = 34;
      goto LABEL_21;
    case DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 16;
        goto LABEL_19;
      }
      v18 = a4 - 1;
      if ( v18 )
      {
        if ( v18 != 11 )
        {
          goto LABEL_20;
        }
        v10 = 0;
        v13 = 0;
      }
      else
      {
        v12 = 18;
        v10 = 0;
        v13 = 18;
      }
      goto LABEL_21;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G2084_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 44;
        goto LABEL_19;
      }
      v19 = a4 - 1;
      if ( v19 )
      {
        if ( v19 != 11 )
        {
          goto LABEL_20;
        }
        v12 = 48;
        v10 = 0;
        v13 = 48;
      }
      else
      {
        v12 = 46;
        v10 = 0;
        v13 = 46;
      }
      goto LABEL_21;
    case DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 12;
        goto LABEL_19;
      }
      v20 = a4 - 1;
      if ( !v20 )
      {
        v12 = 10;
        v10 = 0;
        v13 = 10;
        goto LABEL_21;
      }
      if ( v20 != 11 )
      {
        goto LABEL_20;
      }
      return v10;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G24_NONE_P709:
      if ( a4 )
      {
        if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          goto LABEL_20;
        }
        if ( a3 == 8 )
        {
          v12 = 26;
          v10 = 0;
          v13 = 26;
          goto LABEL_21;
        }
        if ( a3 == 10 )
        {
          v12 = 38;
          v10 = 0;
          v13 = 38;
          goto LABEL_21;
        }
      }
      else
      {
        if ( a3 == 8 )
        {
          v12 = 24;
          v10 = 0;
          v13 = 24;
          goto LABEL_21;
        }
        if ( a3 == 10 )
        {
          v12 = 36;
          goto LABEL_19;
        }
      }
      goto LABEL_20;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G24_NONE_P2020:
      if ( a4 )
      {
        if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          goto LABEL_20;
        }
        v12 = 42;
        v10 = 0;
        v13 = 42;
      }
      else
      {
        v12 = 40;
        v10 = 0;
        v13 = 40;
      }
      goto LABEL_21;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v12 = 50;
        goto LABEL_19;
      }
      v21 = a4 - 1;
      if ( v21 )
      {
        if ( v21 != 11 )
        {
          goto LABEL_20;
        }
        v12 = 54;
        v10 = 0;
        v13 = 54;
      }
      else
      {
        v12 = 52;
        v10 = 0;
        v13 = 52;
      }
      goto LABEL_21;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P2020:
      if ( a4 )
      {
        v22 = a4 - 1;
        if ( !v22 )
        {
          v12 = 58;
          v10 = 0;
          v13 = 58;
          goto LABEL_21;
        }
        if ( v22 == 11 )
        {
          v12 = 60;
          v10 = 0;
          v13 = 60;
          goto LABEL_21;
        }
      }
      else
      {
        v12 = 56;
LABEL_19:
        v10 = 0;
      }
LABEL_20:
      v13 = v12;
      if ( (v10 & 0x80000000) != 0 )
      {
        return v10;
      }
LABEL_21:
      v15 = (unsigned int)(v12 + 1);
      if ( !a2 )
      {
        v15 = v13;
      }
      v16 = v15;
      *(_OWORD *)a5 = *((_OWORD *)&ColorConversion::sc_rgShaders + v15);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
      {
        return v10;
      }
      switch ( v16 )
      {
        case '"':
          v17 = "RGB_10BITSTUDIO_G22_NONE_P2020_To_scRGB_Old";
          break;
        case '#':
          v17 = "RGB_10BITSTUDIO_G22_NONE_P2020_IA_To_scRGB_Old";
          break;
        case '*':
          v17 = "RGB_10BITSTUDIO_G24_NONE_P2020_To_scRGB_Old";
          break;
        case '+':
          v17 = "RGB_10BITSTUDIO_G24_NONE_P2020_IA_To_scRGB_Old";
          break;
        default:
          return v10;
      }
      *(_QWORD *)&v24 = v17;
      DWORD2(v24) = v16;
      *(_OWORD *)a5 = v24;
      return v10;
    default:
      goto LABEL_20;
  }
}
