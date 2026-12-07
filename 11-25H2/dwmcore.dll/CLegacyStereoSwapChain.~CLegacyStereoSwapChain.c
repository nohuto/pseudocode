/*
 * XREFs of ??1CLegacyStereoSwapChain@@UEAA@XZ
 * Callers:
 *     ??_ECLegacyStereoSwapChain@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 */

void __fastcall CLegacyStereoSwapChain::~CLegacyStereoSwapChain(CLegacyStereoSwapChain *this)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 64);
  CLegacySwapChain::~CLegacySwapChain(this);
}
