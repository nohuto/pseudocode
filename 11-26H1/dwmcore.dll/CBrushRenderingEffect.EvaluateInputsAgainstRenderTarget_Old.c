/*
 * XREFs of ?EvaluateInputsAgainstRenderTarget_Old@CBrushRenderingEffect@@AEBAJAEAY03PEAUID3D11ShaderResourceView@@AEAY03UPixelFormatInfo@@AEBVRenderTargetInfo@@PEA_N3@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsWideGamutSDR@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBrushRenderingEffect::EvaluateInputsAgainstRenderTarget_Old(
        CBrushRenderingEffect *this,
        struct ID3D11ShaderResourceView *(*a2)[4],
        struct PixelFormatInfo (*a3)[4],
        const struct RenderTargetInfo *a4,
        bool *a5,
        bool *a6)
{
  char *v6; // rsi
  struct ID3D11ShaderResourceView **v7; // r9
  CBrushRenderingEffect *v8; // r10
  const struct RenderTargetInfo *v9; // r11
  bool IsHDR; // r15
  bool v11; // bl
  char v12; // di
  char v13; // r14
  __int64 v14; // rbp
  unsigned int v15; // r12d
  CDrawListBitmap *v16; // r10
  char *v17; // r13
  int ShaderResourceView; // eax
  unsigned int v19; // esi
  enum DXGI_COLOR_SPACE_TYPE v20; // ecx
  bool v21; // dl
  char v22; // r8
  bool v23; // al
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (char *)a3;
  IsHDR = RenderTargetInfo::IsHDR(a4);
  v11 = 1;
  v12 = IsHDR && (*(_DWORD *)(*((_QWORD *)v8 + 2) + 264LL) & 0x20) == 0;
  v13 = 0;
  v14 = 0LL;
  v15 = *(_DWORD *)(*((_QWORD *)v8 + 2) + 260LL);
  if ( v15 )
  {
    while ( 1 )
    {
      v16 = (CBrushRenderingEffect *)((char *)v8 + 24 * v14 + 24);
      if ( *((_QWORD *)v16 + 1) )
      {
        v17 = &v6[12 * v14];
        ShaderResourceView = CDrawListBitmap::GetShaderResourceView(v16, v9, &v7[v14], (struct PixelFormatInfo *)v17);
        v19 = ShaderResourceView;
        if ( ShaderResourceView < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            482LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\brushrenderingeffect.cpp",
            (const char *)(unsigned int)ShaderResourceView);
          return v19;
        }
        v21 = ColorConversion::IsWideGamutSDR(*((enum DXGI_COLOR_SPACE_TYPE *)v17 + 2))
           || v20 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709);
        v13 |= v21;
        v23 = ColorConversion::IsHDRColorSpace(v20) || v22 && IsHDR;
        v7 = (struct ID3D11ShaderResourceView **)a2;
        v12 &= v23;
        v9 = a4;
        v6 = (char *)a3;
      }
      else
      {
        v7[v14] = 0LL;
        v12 = 0;
      }
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= v15 )
      {
        break;
      }
      v8 = this;
    }
  }
  *a5 = v12 ^ 1;
  if ( !IsHDR || !v13 )
  {
    v11 = 0;
  }
  *a6 = v11;
  return 0LL;
}
