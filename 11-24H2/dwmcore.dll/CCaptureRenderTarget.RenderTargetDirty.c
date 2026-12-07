/*
 * XREFs of ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45522024@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::RenderTargetDirty(
        CCaptureRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // r8
  __int64 v10; // rax
  signed __int32 v12; // eax

  v6 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45522024>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45522024>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)this + 340);
    if ( v7 )
    {
      if ( *(_QWORD *)(v7 + 128) != *(_QWORD *)(v7 + 136) )
      {
        *a3 = 0;
LABEL_7:
        v10 = *(_QWORD *)this;
        *((_DWORD *)this + 738) = -1;
        (*(void (__fastcall **)(CCaptureRenderTarget *))(v10 + 264))(this);
        return v6;
      }
    }
  }
  v8 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
  v6 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x372u, 0LL);
  }
  else if ( *a3 )
  {
    v12 = CCaptureRenderTarget::RenderCursors(this, a2, v9);
    v6 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x376u, 0LL);
    }
  }
  if ( !*a3 )
  {
    goto LABEL_7;
  }
  return v6;
}
