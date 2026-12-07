/*
 * XREFs of ??1?$out_param_t@V?$com_ptr_t@UIDXGIOutputDWM@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 * Callees:
 *     ?attach@?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAVCVisualTree@@@Z
 */

void __fastcall wil::details::out_param_t<wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>>::~out_param_t<wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::attach(
      *(CDxHandleBitmapRealization ***)a1,
      *(CDxHandleBitmapRealization **)(a1 + 8));
  }
}
