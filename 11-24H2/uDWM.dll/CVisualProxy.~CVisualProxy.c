/*
 * XREFs of ??1CVisualProxy@@UEAA@XZ
 * Callers:
 *     ??_ECRedirectVisualProxy@@UEAAPEAXI@Z
 *     ??_GCCursorVisualProxy@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResourceProxy@@MEAA@XZ
 */

void __fastcall CVisualProxy::~CVisualProxy(CVisualProxy *this)
{
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 3);
  CResourceProxy::~CResourceProxy(this);
}
