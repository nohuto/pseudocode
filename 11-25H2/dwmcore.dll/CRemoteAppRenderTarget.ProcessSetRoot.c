/*
 * XREFs of ?ProcessSetRoot@CRemoteAppRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_SETROOT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessSetRoot@CRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_SETROOT@@@Z
 */

__int64 __fastcall CRemoteAppRenderTarget::ProcessSetRoot(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERTARGET_SETROOT *a3)
{
  __int64 result; // rax
  CResource *v5; // rcx

  result = CRenderTarget::ProcessSetRoot(this, a2, a3);
  v5 = this[14];
  if ( v5 && *((_DWORD *)this[3] + 1576) == 7 )
  {
    *((_BYTE *)v5 + 2629) = 1;
  }
  *((_BYTE *)this + 2588) = 1;
  return result;
}
