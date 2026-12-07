/*
 * XREFs of ??4?$com_ptr_t@UIDXGIOutputDWM@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ?attach@?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAVCVisualTree@@@Z
 */

CGlobalDrawingContext **__fastcall wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=(
        CGlobalDrawingContext **a1,
        CGlobalDrawingContext **a2)
{
  CGlobalDrawingContext *v4; // rdx

  v4 = *a2;
  *a2 = 0LL;
  wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::attach(a1, v4);
  return a1;
}
