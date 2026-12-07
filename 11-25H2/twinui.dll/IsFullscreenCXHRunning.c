/*
 * XREFs of ?IsFullscreenCXHRunning@@YA_NXZ
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char IsFullscreenCXHRunning(void)
{
  char v0; // bl
  LSTATUS v1; // eax
  unsigned int v2; // r9d
  bool v3; // sf
  int v5; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  v5 = 0;
  hKey = 0LL;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0x20019u,
         &hKey);
  v3 = v1 < 0;
  if ( v1 > 0 )
  {
    v3 = 1;
  }
  if ( !v3 )
  {
    SHRegGetBOOLWithREGSAM(hKey, L"Fullscreen", L"FullscreenCXHRunning", v2, &v5);
    RegCloseKey(hKey);
    if ( v5 )
    {
      return 1;
    }
  }
  return v0;
}
