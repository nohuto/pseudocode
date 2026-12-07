/*
 * XREFs of ??1CWICBitmapWrapper@@UEAA@XZ
 * Callers:
 *     ??_GCWICBitmapWrapper@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBitmap@@MEAA@XZ
 */

void __fastcall CWICBitmapWrapper::~CWICBitmapWrapper(CWICBitmapWrapper *this)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 17);
  CBitmap::~CBitmap((_RTL_CRITICAL_SECTION *)this);
}
