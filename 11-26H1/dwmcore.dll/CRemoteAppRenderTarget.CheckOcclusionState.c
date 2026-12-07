/*
 * XREFs of ?CheckOcclusionState@CRemoteAppRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?IsVailContainer@@YA_NXZ
 *     ?SendCompSurfHandle@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?UpdateTransformAndTreeBounds@CRemoteAppRenderTarget@@IEAAXXZ
 */

__int64 __fastcall CRemoteAppRenderTarget::CheckOcclusionState(CRemoteAppRenderTarget *this)
{
  CRemoteAppRenderTarget *v1; // rdi

  v1 = (CRemoteAppRenderTarget *)((char *)this - 96);
  if ( *((_BYTE *)this + 2076) )
  {
    CRemoteAppRenderTarget::UpdateTransformAndTreeBounds((CRemoteAppRenderTarget *)((char *)this - 96));
  }
  if ( *(int *)(*((_QWORD *)this - 9) + 6296LL) >= 5
    && *((_DWORD *)this + 6)
    && *((_DWORD *)this + 7)
    && (int)CRemoteAppRenderTarget::EnsureSwapChain(v1) >= 0
    && *(_DWORD *)(*((_QWORD *)this - 9) + 6296LL) == 7 )
  {
    if ( *((_BYTE *)this + 2077) )
    {
      IsVailContainer();
      *((_BYTE *)this + 2077) = 0;
    }
    if ( *((_BYTE *)this + 2078) )
    {
      CRemoteAppRenderTarget::SendCompSurfHandle(v1);
    }
  }
  return 142213121LL;
}
