/*
 * XREFs of _PaintBatch::ApplyMonitorBrush_::_1_::catch$134 @ 0x1805E98D4
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800E1814 (_anonymous_namespace_--IsExpectedDirectDeviceError.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@1@XZ @ 0x1800FBD4C (--C-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_da.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801C6D4C (--1-$test_data_control@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z @ 0x18022A698 (--$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CB4CC (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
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
      (void *)0x1B6,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    throw;
  }
  DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>((int *)(a2 + 64));
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::operator->(
                *(_QWORD *)(a2 + 280) + 48LL,
                (__int64 *)(a2 + 280))
           + 276) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::~test_data_control<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>((void **)(a2 + 280));
  return 0LL;
}
