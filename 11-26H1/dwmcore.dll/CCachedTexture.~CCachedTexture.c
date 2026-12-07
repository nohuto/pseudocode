/*
 * XREFs of ??1CCachedTexture@@MEAA@XZ
 * Callers:
 *     ??1CTextureCollection@@MEAA@XZ
 *     ??_ECCachedTexture@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?ReleaseResources@CCachedTexture@@AEAAXXZ
 */

void __fastcall CCachedTexture::~CCachedTexture(CCachedTexture *this)
{
  *(_QWORD *)this = &CCachedTexture::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CCachedTexture::`vftable'{for `IDeviceResourceNotify'};
  CCachedTexture::ReleaseResources(this);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 19);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 18);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 17);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 16);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 5);
}
