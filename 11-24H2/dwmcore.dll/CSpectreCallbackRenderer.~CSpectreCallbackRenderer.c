/*
 * XREFs of ??1CSpectreCallbackRenderer@@UEAA@XZ
 * Callers:
 *     ??_GCSpectreCallbackRenderer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

void __fastcall CSpectreCallbackRenderer::~CSpectreCallbackRenderer(CSpectreCallbackRenderer *this)
{
  std::vector<CDataSourceReader *>::_Tidy((__int64)this + 120);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 3);
}
