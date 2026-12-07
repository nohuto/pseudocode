/*
 * XREFs of ?ForceFullDirty@CRemoteAppRenderTarget@@UEAAXXZ
 * Callers:
 *     ?ProcessSetAlphaMode@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_SETALPHAMODE@@@Z
 *     ?ProcessSetClearColor@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_SETCLEARCOLOR@@@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 */

void __fastcall CRemoteAppRenderTarget::ForceFullDirty(CRemoteAppRenderTarget *this)
{
  CRemoteAppRenderTarget *v2; // rcx
  __int64 v3; // rax

  v2 = (CRemoteAppRenderTarget *)((char *)this - 96);
  if ( *(_DWORD *)(*((_QWORD *)this - 9) + 6296LL) == 7 )
  {
    v3 = *((_QWORD *)v2 + 14);
    if ( v3 )
    {
      *(_BYTE *)(v3 + 2629) = 1;
    }
    *(_WORD *)((char *)this + 2077) = 257;
  }
  else
  {
    CRemoteAppRenderTarget::SetSize(v2, (const struct D2D_SIZE_U *)this + 3);
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 184);
}
