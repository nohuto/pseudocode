/*
 * XREFs of ??1CResampleLayer@@UEAA@XZ
 * Callers:
 *     ??_GCResampleLayer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CExternalLayer@@UEAA@XZ
 */

void __fastcall CResampleLayer::~CResampleLayer(CResampleLayer *this)
{
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 16);
  CExternalLayer::~CExternalLayer(this);
}
