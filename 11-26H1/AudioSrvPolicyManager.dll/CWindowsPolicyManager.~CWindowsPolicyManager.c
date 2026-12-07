/*
 * XREFs of ??1CWindowsPolicyManager@@UEAA@XZ
 * Callers:
 *     ??_GCWindowsPolicyManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDuckingManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPlaybackManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CWindowsPolicyManager::~CWindowsPolicyManager(CWindowsPolicyManager *this, volatile int *a2)
{
  volatile int *v3; // rdx

  wil::com_ptr_t<CDuckingManager,wil::err_returncode_policy>::~com_ptr_t<CDuckingManager,wil::err_returncode_policy>(
    (__int64 *)this + 5,
    a2);
  wil::com_ptr_t<CPlaybackManager,wil::err_returncode_policy>::~com_ptr_t<CPlaybackManager,wil::err_returncode_policy>(
    (__int64 *)this + 4,
    v3);
  *((_DWORD *)this + 7) = -1073741823;
}
