/*
 * XREFs of ??1CMappedTexture@@MEAA@XZ
 * Callers:
 *     ??_ECMappedTexture@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ReleaseBitmapAndUnmap@CMappedTexture@@IEAAXXZ
 */

void __fastcall CMappedTexture::~CMappedTexture(CMappedTexture *this)
{
  *(_QWORD *)this = &CMappedTexture::`vftable';
  CMappedTexture::ReleaseBitmapAndUnmap(this);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 7);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 6);
}
