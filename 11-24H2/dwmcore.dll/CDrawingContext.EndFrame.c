/*
 * XREFs of ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCMILMatrix@@PEAW4ProtectionMode@1@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     gsl::final_action__lambda_21858384f40d571ee451d04104df5963___::_final_action__lambda_21858384f40d571ee451d04104df5963___
 *     gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___
 *     gsl::final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___::_final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?HandleTransientInkDirtyRegion@CDrawingContext@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::EndFrame(CDrawingContext *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  signed __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  signed __int32 v8; // eax
  int v9; // esi
  __int64 v10; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  signed __int32 v14; // eax
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 8069) )
    {
      *((_BYTE *)this + 8069) = 0;
      v5 = CDrawingContext::PopLayerInternal((__int64)this, v3, v4);
      v2 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x188u, 0LL);
      }
    }
    CDrawingContext::PopAllStacks(this, v3, v4);
    if ( *((_QWORD *)this + 4) )
    {
      LOBYTE(v6) = 1;
      v8 = CDrawingContext::PopRenderTargetInternal(this, v6, v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x191u, 0LL);
      }
      if ( !v2 || v2 >= 0 && v9 < 0 )
      {
        v2 = v9;
      }
    }
    goto LABEL_12;
  }
  CDrawingContext::PopAllStacks(this, v3, v4);
  if ( !*((_QWORD *)this + 4)
    || (LOBYTE(v12) = 1, v14 = CDrawingContext::PopRenderTargetInternal(this, v12, v13), v2 = v14, v14 >= 0) )
  {
LABEL_12:
    CDrawingContext::HandleTransientInkDirtyRegion(this);
    goto LABEL_13;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x19Eu, 0LL);
LABEL_13:
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    CRenderPerf::NotifyEndFrame((struct CComposition *)((char *)g_pComposition + 16));
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 413) = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWING_CONTEXT_FRAME_Stop,
      v10,
      1u,
      &v15);
  }
  return (unsigned int)v2;
}
