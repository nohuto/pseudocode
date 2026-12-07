/*
 * XREFs of ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45522024@@@details@wil@@QEAA_NXZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 *     ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::CheckOcclusionState(CCaptureRenderTarget *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  char v4; // bp
  struct CD3DDevice *D3DDeviceNoRef; // r14
  __int64 v6; // rcx
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v2 = 142213121;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45522024>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45522024>::GetImpl'::`2'::impl)
    || (v3 = *((_QWORD *)this + 287)) == 0
    || *(_QWORD *)(v3 + 136) == *(_QWORD *)(v3 + 144) )
  {
    if ( !*((_BYTE *)this + 2712) || (v4 = 1, *((_DWORD *)g_pComposition + 1623)) )
    {
      v4 = 0;
    }
    D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef((CCaptureRenderTarget *)((char *)this - 96));
    if ( !v4 )
    {
      v6 = *((_QWORD *)this + 322);
      if ( v6 )
      {
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, &v8) >= 0
          && v8
          && D3DDeviceNoRef
          && *((_QWORD *)this + 2)
          && *((_QWORD *)this + 329) != *((_QWORD *)this + 328)
          && *((_QWORD *)this + 322)
          && *((_BYTE *)this + 2477)
          && (int)CCaptureRenderTarget::EnsureResources((CCaptureRenderTarget *)((char *)this - 96), D3DDeviceNoRef) >= 0
          && (int)CCaptureRenderTarget::GetNextBufferIndexAvailable((CCaptureRenderTarget *)((char *)this - 96)) >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return v2;
}
