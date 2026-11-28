/*
 * XREFs of ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801FD8D0
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180194890 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019F9C0 (-get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019F9F0 (-get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019FA20 (-get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019FAD0 (-get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019FB20 (-get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18019C64C (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  char v1; // bl
  char v2; // di
  bool v3; // al
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  SystemSettings::Personalization::CSlideshowSingleton *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v1 = 0;
  v2 = 0;
  v5[1] = 0LL;
  v5[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, v5, 0) )
    v2 = BYTE4(v5[0]) & 1;
  v3 = 0;
  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    LODWORD(v6) = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
           (const WCHAR *)L"ClientExperienceEnabled",
           (unsigned int *)&v6) < 0
      || !(_DWORD)v6 )
    {
      v3 = 1;
    }
  }
  if ( v2 || v3 )
    return 1;
  return v1;
}
