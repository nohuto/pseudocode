/*
 * XREFs of ??1CDDisplayManager@@EEAA@XZ
 * Callers:
 *     ??_GCDDisplayManager@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 */

void __fastcall CDDisplayManager::~CDDisplayManager(CDDisplayManager *this)
{
  *(_QWORD *)this = &CDDisplayManager::`vftable';
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 2);
  CBaseObject::~CBaseObject(this);
}
