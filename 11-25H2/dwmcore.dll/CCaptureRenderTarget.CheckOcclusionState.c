/*
 * XREFs of ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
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
  char v4; // si
  struct CD3DDevice *D3DDeviceNoRef; // r14
  __int64 v6; // rcx
  struct D3D11_SUBRESOURCE_DATA *v7; // r8
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v2 = 142213121;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45522024>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45522024>::GetImpl'::`2'::impl)
    || (v3 = *((_QWORD *)this + 328)) == 0
    || *(_QWORD *)(v3 + 128) == *(_QWORD *)(v3 + 136) )
  {
    if ( !*((_BYTE *)this + 3024) || (v4 = 1, *((_DWORD *)g_pComposition + 1625)) )
    {
      v4 = 0;
    }
    D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef((CCaptureRenderTarget *)((char *)this - 96));
    if ( !v4 )
    {
      v6 = *((_QWORD *)this + 361);
      if ( v6 )
      {
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, &v9) >= 0
          && v9
          && D3DDeviceNoRef
          && *((_QWORD *)this + 2)
          && *((_QWORD *)this + 368) != *((_QWORD *)this + 367)
          && *((_QWORD *)this + 361)
          && *((_BYTE *)this + 2805)
          && (int)CCaptureRenderTarget::EnsureResources((CCaptureRenderTarget *)((char *)this - 96), D3DDeviceNoRef, v7) >= 0
          && (int)CCaptureRenderTarget::GetNextBufferIndexAvailable((CCaptureRenderTarget *)((char *)this - 96)) >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return v2;
}
