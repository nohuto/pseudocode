/*
 * XREFs of ??1CCustomAudioEndpointResourceManagerCache@@UEAA@XZ
 * Callers:
 *     ??_GCCustomAudioEndpointResourceManagerCache@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CCustomAudioEndpointResourceManagerCache::~CCustomAudioEndpointResourceManagerCache(
        CCustomAudioEndpointResourceManagerCache *this)
{
  wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
