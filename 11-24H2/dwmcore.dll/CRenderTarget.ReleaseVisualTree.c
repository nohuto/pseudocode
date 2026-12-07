/*
 * XREFs of ?ReleaseVisualTree@CRenderTarget@@IEAAXXZ
 * Callers:
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?SetVisualTree@CRenderTarget@@IEAAXPEAVCVisualTree@@@Z
 * Callees:
 *     ?RemoveTreeClient@CVisualTree@@QEAAXPEAVIVisualTreeClient@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CRenderTarget::ReleaseVisualTree(CRenderTarget *this)
{
  CVisualTree *v2; // rcx

  v2 = (CVisualTree *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    CVisualTree::RemoveTreeClient(
      v2,
      (struct IVisualTreeClient *)(((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 14);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 13);
  }
}
