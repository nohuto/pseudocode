/*
 * XREFs of ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x1801F347C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800258D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180180F60 (-get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801814F0 (-get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801822E0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x1801F4468 (-value@-$optional@_N@std@@QEGAAAEA_NXZ.c)
 */

bool __fastcall SystemSettings::Personalization::IsVideoWallpaperSupported(SystemSettings::Personalization *this)
{
  if ( !byte_18042DA85 )
    unk_18042DA84 = 256;
  return *(_BYTE *)std::optional<bool>::value(this);
}
