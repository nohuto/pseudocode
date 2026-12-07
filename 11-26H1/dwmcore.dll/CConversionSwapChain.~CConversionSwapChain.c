/*
 * XREFs of ??1CConversionSwapChain@@UEAA@XZ
 * Callers:
 *     ??_ECConversionSwapChain@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CConversionSwapChain::~CConversionSwapChain(CConversionSwapChain *this)
{
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 100);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 65);
  CLegacySwapChain::~CLegacySwapChain(this);
}
