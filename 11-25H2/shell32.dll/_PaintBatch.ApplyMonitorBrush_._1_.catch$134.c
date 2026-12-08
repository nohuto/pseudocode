/*
 * XREFs of _PaintBatch::ApplyMonitorBrush_::_1_::catch$134
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@1@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     _anonymous_namespace_::IsExpectedDirectDeviceError
 *     _CxxThrowException_0
 */

__int64 __fastcall PaintBatch::ApplyMonitorBrush_::_1_::catch_134(wil *a1, __int64 a2)
{
  int v3; // eax
  const char *v4; // r9

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( !anonymous_namespace_::IsExpectedDirectDeviceError(v3) )
  {
    wil::details::in1diag3::Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 360),
      438LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    throw;
  }
  DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>((int *)(a2 + 64));
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::operator->(
                (volatile signed __int32 **)(*(_QWORD *)(a2 + 280) + 48LL),
                (volatile signed __int32 **)(a2 + 280))
  + 276) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::~test_data_control<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>((volatile signed __int32 **)(a2 + 280));
  return 0LL;
}
