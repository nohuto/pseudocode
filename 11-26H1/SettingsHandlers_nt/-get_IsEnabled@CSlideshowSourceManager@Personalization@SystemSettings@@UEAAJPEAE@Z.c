/*
 * XREFs of ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180149750
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180144580 (--$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2AF8 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        CHAR *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 v4; // bl
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v3)
    && (!(_BYTE)dword_1803A8A90 || !BYTE1(dword_1803A8A90)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  v6 = v4;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsEnabled<bool>((char *)&v6);
  return 0LL;
}
