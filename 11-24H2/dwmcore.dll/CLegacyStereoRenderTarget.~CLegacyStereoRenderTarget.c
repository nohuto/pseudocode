/*
 * XREFs of ??1CLegacyStereoRenderTarget@@UEAA@XZ
 * Callers:
 *     ??_ECLegacyStereoRenderTarget@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 */

void __fastcall CLegacyStereoRenderTarget::~CLegacyStereoRenderTarget(CLegacyStereoRenderTarget *this)
{
  wil::com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>::~com_ptr_t<CLegacyStereoSwapChain,wil::err_returncode_policy>((__int64 *)this + 4191);
  CLegacyRenderTarget::~CLegacyRenderTarget(this);
}
