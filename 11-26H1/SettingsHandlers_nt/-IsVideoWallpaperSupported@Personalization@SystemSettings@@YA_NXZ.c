/*
 * XREFs of ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x180198DA8
 * Callers:
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129CE0 (-get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012A1E0 (-get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012B2D0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801758D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x180199EA0 (-value@-$optional@_N@std@@QEGAAAEA_NXZ.c)
 */

bool __fastcall SystemSettings::Personalization::IsVideoWallpaperSupported(SystemSettings::Personalization *this)
{
  if ( !byte_1803A1EA5 )
    unk_1803A1EA4 = 256;
  return *(_BYTE *)std::optional<bool>::value(&unk_1803A1EA4);
}
