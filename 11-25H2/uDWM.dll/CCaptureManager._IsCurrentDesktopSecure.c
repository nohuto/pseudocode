/*
 * XREFs of ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 * Callers:
 *     ?RefreshDisplayCaptureRootVisuals@CCaptureManager@@UEAAJXZ
 *     ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 */

bool __fastcall CCaptureManager::_IsCurrentDesktopSecure(CCaptureManager *this)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  return !(unsigned int)GetDesktopID(1LL, (__int64)&v2) || CDesktopManager::IsLogonDesktop(v2);
}
