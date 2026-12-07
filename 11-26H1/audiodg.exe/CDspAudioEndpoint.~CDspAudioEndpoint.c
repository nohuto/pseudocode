/*
 * XREFs of ??1CDspAudioEndpoint@@UEAA@XZ
 * Callers:
 *     ??_ECDspAudioEndpoint@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CDspObjectBase@@UEAA@XZ
 */

void __fastcall CDspAudioEndpoint::~CDspAudioEndpoint(CDspAudioEndpoint *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 9);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
  CDspObjectBase::~CDspObjectBase(this, v2, v3, v4);
}
