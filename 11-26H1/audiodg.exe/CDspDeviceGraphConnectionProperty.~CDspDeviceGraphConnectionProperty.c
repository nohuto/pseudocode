/*
 * XREFs of ??1CDspDeviceGraphConnectionProperty@@UEAA@XZ
 * Callers:
 *     ??_ECDspDeviceGraphConnectionProperty@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDspObjectBase@@UEAA@XZ
 */

void __fastcall CDspDeviceGraphConnectionProperty::~CDspDeviceGraphConnectionProperty(
        CDspDeviceGraphConnectionProperty *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
  CDspObjectBase::~CDspObjectBase(this, v2, v3, v4);
}
