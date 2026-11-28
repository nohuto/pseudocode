/*
 * XREFs of ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180198404
 * Callers:
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::operator() @ 0x18011AEB4 (_lambda_0e543a40b77327370941c6a7d4d886a1_--operator().c)
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011FB60 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129E90 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012A0F0 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801758D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        enum DESKTOP_WALLPAPER_POSITION *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, enum DESKTOP_WALLPAPER_POSITION *))(*(_QWORD *)v2 + 88LL))(v2, a2);
  return result;
}
