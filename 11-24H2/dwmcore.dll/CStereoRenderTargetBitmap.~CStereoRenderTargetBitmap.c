/*
 * XREFs of ??1CStereoRenderTargetBitmap@@UEAA@XZ
 * Callers:
 *     ??_ECStereoRenderTargetBitmap@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 */

void __fastcall CStereoRenderTargetBitmap::~CStereoRenderTargetBitmap(CStereoRenderTargetBitmap *this)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 18);
  CRenderTargetBitmap::~CRenderTargetBitmap(this);
}
