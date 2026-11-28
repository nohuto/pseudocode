/*
 * XREFs of ?Release@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ @ 0x180052D30
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180052CDC (--1-$test_watcher@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180052D10 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FBF88 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18022A7F8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 * Callees:
 *     ??1?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ @ 0x18021EF44 (--1-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::~merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
