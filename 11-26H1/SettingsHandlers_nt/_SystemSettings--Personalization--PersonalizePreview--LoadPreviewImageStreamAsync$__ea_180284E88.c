/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$16 @ 0x180284E88
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x1801757F0 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 *     ?GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAGI@Z @ 0x180198488 (-GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAG.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1_::_1_::catch_16(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v4; // rdx
  __int64 *PreviewThumbnail; // rax

  v2 = *(_QWORD *)(a2 + 32);
  DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(*(_RTL_RUN_ONCE **)(v2 + 744));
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
                       (WCHAR *)(v2 + 96),
                       *(_QWORD *)(v2 + 784));
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 56), PreviewThumbnail);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(v2 + 624));
  *(_BYTE *)(v2 + 64) = 1;
  return 0LL;
}
