/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 *     ?GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAGI@Z
 *     _anonymous_namespace_::LoadPreviewThumbnail
 *     _CxxThrowException_0
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1_::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v4; // rdx
  __int64 *PreviewThumbnail; // rax

  v2 = *(_QWORD *)(a2 + 32);
  DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(*(_RTL_RUN_ONCE **)(v2 + 737));
  if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
              v4,
              (unsigned __int16 *)(v2 + 96)) < 0
    || !PathFileExistsW((LPCWSTR)(v2 + 96)) )
  {
    throw;
  }
  PreviewThumbnail = anonymous_namespace_::LoadPreviewThumbnail(
                       (SystemSettings::Personalization *)(v2 + 624),
                       (const WCHAR *)(v2 + 96),
                       *(_QWORD *)(v2 + 777));
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 56), PreviewThumbnail);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v2 + 624));
  *(_BYTE *)(v2 + 64) = 1;
  return 0LL;
}
