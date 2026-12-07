/*
 * XREFs of ?Release@CD3DDevice@@UEAAKXZ
 * Callers:
 *     ??$construct@VAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@?$_Default_allocator_traits@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@SAXAEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@1@QEAVAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@Z
 *     ??$ReleaseInterface@VCD3DDevice@@@@YAXAEAPEAVCD3DDevice@@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawingContext@@MEAA@XZ
 *     ??4?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD3DDevice@@@Z
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?InternalRelease@?$ComPtr@VCD3DDevice@@@WRL@Microsoft@@IEAAKXZ
 *     ?Present@CDDASwapChain@@QEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?Release@CD3DDevice@@WBA@EAAKXZ
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??_ECDxHandleBitmapRealization@@MEAAPEAXI@Z
 *     ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::Release(CD3DDevice *this)
{
  int v2; // edi
  struct CComposition *v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(CScratchRenderTargetBitmap *); // rax
  CDxHandleBitmapRealization *(__fastcall *v7)(CDxHandleBitmapRealization *, char); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 2) == 2 )
  {
    v4 = g_pComposition;
    v5 = 0LL;
    if ( g_pComposition )
    {
      v5 = *((_QWORD *)g_pComposition + 116);
    }
    *((_QWORD *)this + 218) = v5 + 5;
    if ( v4 && *((_BYTE *)v4 + 6513) )
    {
      CComposition::ScheduleCompositionPass(v4, 0x3E8u, 0x20000u);
    }
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( !v2 )
  {
    if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v6 = *(void (__fastcall **)(CScratchRenderTargetBitmap *))(*(_QWORD *)this + 32LL);
    if ( v6 == CScratchRenderTargetBitmap::FinalRelease )
    {
      CScratchRenderTargetBitmap::FinalRelease(this);
    }
    else
    {
      v6(this);
    }
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
    if ( v2 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v2 )
    {
      if ( _InterlockedDecrement((volatile signed __int32 *)this + 2) < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v7 = *(CDxHandleBitmapRealization *(__fastcall **)(CDxHandleBitmapRealization *, char))(*(_QWORD *)this + 24LL);
      if ( (char *)v7 == (char *)CGlobalDrawingContext::`vector deleting destructor' )
      {
        CGlobalDrawingContext::`vector deleting destructor'(this, 1u);
      }
      else if ( v7 == CDxHandleBitmapRealization::`vector deleting destructor' )
      {
        CDxHandleBitmapRealization::`vector deleting destructor'(this, 1);
      }
      else
      {
        v7(this, 1);
      }
    }
  }
  return (unsigned int)v2;
}
