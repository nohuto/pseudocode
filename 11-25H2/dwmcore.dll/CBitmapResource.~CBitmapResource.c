/*
 * XREFs of ??1CBitmapResource@@UEAA@XZ
 * Callers:
 *     ??_GCBitmapResource@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 */

void __fastcall CBitmapResource::~CBitmapResource(CBitmapResource *this)
{
  std::vector<unsigned char>::_Tidy((__int64)this + 88);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 10);
  CResource::~CResource(this);
}
