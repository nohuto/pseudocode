/*
 * XREFs of ?ForceFullDirty@CRemoteAppRenderTarget@@UEAAXXZ
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?ProcessSetAlphaMode@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_SETALPHAMODE@@@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 */

void __fastcall CRemoteAppRenderTarget::ForceFullDirty(CRemoteAppRenderTarget *this)
{
  __int64 v2; // rax

  if ( *(_DWORD *)(*((_QWORD *)this - 9) + 6304LL) == 7 )
  {
    v2 = *((_QWORD *)this + 2);
    if ( v2 )
    {
      *(_BYTE *)(v2 + 2629) = 1;
    }
    *(_WORD *)((char *)this + 2493) = 257;
  }
  else
  {
    CRemoteAppRenderTarget::SetSize((CRemoteAppRenderTarget *)((char *)this - 96), (const struct D2D_SIZE_U *)this + 3);
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 184);
}
