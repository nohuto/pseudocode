/*
 * XREFs of ?ReleaseSwapChain@CLegacyStereoRenderTarget@@MEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 * Callees:
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 *     ?reset@?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CLegacyStereoRenderTarget::ReleaseSwapChain(CLegacyStereoRenderTarget *this, __int64 a2)
{
  CLegacyRenderTarget::ReleaseSwapChain(this, a2);
  wil::com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>::reset((__int64 *)this + 4072);
}
