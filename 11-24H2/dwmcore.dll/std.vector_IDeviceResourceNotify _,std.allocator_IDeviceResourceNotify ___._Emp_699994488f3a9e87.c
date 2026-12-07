/*
 * XREFs of ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 * Callers:
 *     ?AddResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VILegacyRemotingSwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@?$CDeviceResourceT@VIOverlaySwapChain@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD2DResource@@VID2DBitmap@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 *     ?EnsureMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(
        char **a1,
        _QWORD *a2)
{
  char *v2; // r14
  char *v4; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbp
  char *result; // rax
  SIZE_T size_of; // rax
  char *v10; // rsi
  char *v11; // rbp
  void *v12; // rcx
  char *v13; // r8
  char *v14; // rdx
  size_t v15; // r8
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  v2 = a1[1];
  v4 = a1[2];
  if ( v2 == v4 )
  {
    v6 = 0x1FFFFFFFFFFFFFFFLL;
    v7 = (v2 - *a1) >> 3;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v16 = v7 + 1;
    v17 = (v4 - *a1) >> 3;
    v18 = v17 >> 1;
    if ( v17 <= 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1) )
    {
      v6 = v18 + v17;
      if ( v18 + v17 < v16 )
      {
        v6 = v7 + 1;
      }
    }
    size_of = std::_Get_size_of_n<8>(v6);
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v11 = &v10[8 * v7];
    *(_QWORD *)v11 = *a2;
    v12 = v10;
    v13 = a1[1];
    v14 = *a1;
    if ( v2 == v13 )
    {
      v15 = v13 - v14;
    }
    else
    {
      memmove_0(v10, v14, v2 - *a1);
      v12 = v11 + 8;
      v15 = a1[1] - v2;
      v14 = v2;
    }
    memmove_0(v12, v14, v15);
    if ( *a1 )
    {
      std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *a1 = v10;
    a1[1] = &v10[8 * v16];
    result = v11;
    a1[2] = &v10[8 * v6];
  }
  else
  {
    *(_QWORD *)v2 = *a2;
    result = a1[1];
    a1[1] = result + 8;
  }
  return result;
}
