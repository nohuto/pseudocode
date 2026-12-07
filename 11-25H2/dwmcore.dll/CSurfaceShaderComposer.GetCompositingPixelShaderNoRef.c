/*
 * XREFs of ?GetCompositingPixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4D3D_FEATURE_LEVEL@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?HDRConvert@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@1W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 *     ?HDRConvertWithFakeOverlay@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUPixelFormatInfo@@0AEBUD2D_SIZE_U@@1AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@2W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 * Callees:
 *     ?CreateCompositingShader@CCompositingShaderCache@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCLinkedShader@@@Z
 *     ?GetCompositingShaderLookupKey@CCompositingShaderCache@@CA?AUCompositingShaderLookupKey@1@W4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?LookupLinkedShader@CShaderCache@@IEBAPEAVCLinkedShader@@ULookupKey@ShaderLinkingConfig@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSurfaceShaderComposer::GetCompositingPixelShaderNoRef(
        __int64 a1,
        int a2,
        __int128 *a3,
        enum DXGI_COLOR_SPACE_TYPE a4,
        struct ID3D11PixelShader **a5)
{
  __int64 v5; // rbx
  char v6; // r15
  volatile signed __int32 *v10; // rax
  struct CD3DDevice *v11; // rdx
  signed __int32 ShadersNoRef; // eax
  unsigned __int32 v13; // ebx
  __int64 v15; // rcx
  signed __int32 v16; // eax
  __int128 CompositingShaderLookupKey; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+38h] BYREF

  v5 = *(_QWORD *)(a1 + 112);
  v6 = a2 >= 37632;
  CompositingShaderLookupKey = *a3;
  CompositingShaderLookupKey = (unsigned __int64)CCompositingShaderCache::GetCompositingShaderLookupKey(
                                                   a2 >= 37632,
                                                   &CompositingShaderLookupKey,
                                                   a4);
  v10 = CShaderCache::LookupLinkedShader(v5, (__int64)&CompositingShaderLookupKey);
  v18 = v10;
  if ( !v10 )
  {
    v15 = *(_QWORD *)(a1 + 112);
    CompositingShaderLookupKey = *a3;
    v16 = CCompositingShaderCache::CreateCompositingShader(v15, v6, &CompositingShaderLookupKey, a4, &v18);
    v13 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x1D2u, 0LL);
      return v13;
    }
    v10 = v18;
  }
  v11 = *(struct CD3DDevice **)(a1 + 104);
  v19 = 0;
  ShadersNoRef = CLinkedShader::GetShadersNoRef((CLinkedShader *)v10, v11, &v19, a5);
  v13 = ShadersNoRef;
  if ( ShadersNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShadersNoRef, 0x1D6u, 0LL);
  }
  return v13;
}
