/*
 * XREFs of ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DEED0 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18011AD9C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021DC2C (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z @ 0x180230DE8 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VWallpaperSurface.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180369B8C (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ??$_Move_unchecked@PEAV?$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@PEAV10@00@Z @ 0x1804F2274 (--$_Move_unchecked@PEAV-$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV-$shared_ptr@VWa.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     _CDefView::OnBeginDrag_::_1_::catch$3 @ 0x1805E9F4E (_CDefView--OnBeginDrag_--_1_--catch$3.c)
 *     _CDefView::PrepareForDragOperation_::_1_::catch$3 @ 0x1805EEEB1 (_CDefView--PrepareForDragOperation_--_1_--catch$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Composition>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  std::_Ref_count_base *v5; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  a2[1] = 0LL;
  *a1 = v2;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
