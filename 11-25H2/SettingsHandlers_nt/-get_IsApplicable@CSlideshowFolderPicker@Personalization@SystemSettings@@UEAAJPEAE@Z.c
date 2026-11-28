/*
 * XREFs of ?get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowFolderPickerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18019AB14 (--$SlideshowFolderPickerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801FD8D0 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) && !HIBYTE(dword_18041EEA0) )
    *a2 = 1;
  v4 = *a2 != 0;
  PersonalizeSettingsTelemetry::SlideshowFolderPickerGetIsApplicable<bool>((char *)&v4);
  return 0LL;
}
