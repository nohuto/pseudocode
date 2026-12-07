/*
 * XREFs of ??1?$CDeviceTextureT@VIDeviceTexture@@@@UEAA@XZ
 * Callers:
 *     ??1CSysmemTexture@@MEAA@XZ
 *     ??_ECCrossAdapterTexture@@MEAAPEAXI@Z
 *     ??_ECDeviceTexture@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CD3DResource@@MEAA@XZ
 */

void __fastcall CDeviceTextureT<IDeviceTexture>::~CDeviceTextureT<IDeviceTexture>(CD3DResource *this)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 29);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 28);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 27);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 26);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 17);
  CD3DResource::~CD3DResource(this);
}
