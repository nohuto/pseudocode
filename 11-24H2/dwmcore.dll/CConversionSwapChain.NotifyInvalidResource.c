/*
 * XREFs of ?NotifyInvalidResource@CConversionSwapChain@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInvalidResource@CLegacySwapChain@@UEAAXPEBVIDeviceResource@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CConversionSwapChain::NotifyInvalidResource(
        CDxHandleBitmapRealization **this,
        const struct IDeviceResource *a2)
{
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(this + 30);
  CLegacySwapChain::NotifyInvalidResource((CLegacySwapChain *)this, a2);
}
