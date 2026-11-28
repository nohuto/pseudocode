/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802DE99C
 * Callers:
 *     <none>
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800403F0 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x180059330 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 *     ?GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAGI@Z @ 0x1801F2C58 (-GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAG.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1_::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  SystemSettings::Personalization::DesktopWallpaperHelper *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v4; // rdx
  __int64 *PreviewThumbnail; // rax

  v2 = *(_QWORD *)(a2 + 32);
  DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(*(SystemSettings::Personalization::PersonalizePreview **)(v2 + 737));
  if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
              DesktopWallpaperHelper,
              v4,
              (unsigned __int16 *)(v2 + 96)) < 0
    || !PathFileExistsW((LPCWSTR)(v2 + 96)) )
  {
    throw;
  }
  PreviewThumbnail = anonymous_namespace_::LoadPreviewThumbnail(
                       (SystemSettings::Personalization *)(v2 + 624),
                       (WCHAR *)(v2 + 96),
                       *(_QWORD *)(v2 + 777));
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 56), PreviewThumbnail);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v2 + 624));
  *(_BYTE *)(v2 + 64) = 1;
  return 0LL;
}
