/*
 * XREFs of ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45522024@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SendWindowedSwapChainMetadata@CCaptureRenderTarget@@IEAAJXZ
 *     ?TryUpdateWindowedSwapChainMetadata@CCaptureRenderTarget@@IEAAJPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::RenderTargetDirty(
        CCaptureRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  unsigned __int32 v3; // edi
  __int64 v7; // rcx
  signed __int32 updated; // eax
  signed __int32 v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  signed __int32 v12; // eax
  __int64 v13; // rax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v17; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v17 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45522024>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45522024>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)this + 299);
    if ( v7 )
    {
      if ( *(_QWORD *)(v7 + 136) != *(_QWORD *)(v7 + 144) )
      {
        *a3 = 0;
LABEL_17:
        v13 = *(_QWORD *)this;
        *((_DWORD *)this + 660) = -1;
        (*(void (__fastcall **)(CCaptureRenderTarget *))(v13 + 272))(this);
        goto LABEL_18;
      }
    }
  }
  if ( *((_QWORD *)this + 326)
    && (updated = CCaptureRenderTarget::TryUpdateWindowedSwapChainMetadata(this, &v17), v3 = updated, updated < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x457u, 0LL);
  }
  else if ( *((_BYTE *)this + 2577) )
  {
    *a3 = 0;
  }
  else
  {
    v9 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x45Eu, 0LL);
    }
    else if ( *a3 )
    {
      v12 = CCaptureRenderTarget::RenderCursors(this, a2, v10, v11);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x462u, 0LL);
      }
    }
  }
  if ( !*a3 )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( v17 )
  {
    v14 = CCaptureRenderTarget::SendWindowedSwapChainMetadata(this);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1185LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  return v3;
}
