/*
 * XREFs of ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callees:
 *     ?GetHardwareShapeBounds@CCursorVisual@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCDesktopTree@@@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_RECT_F *__fastcall COverlayContext::GetCursorBounds(CVisual **this, struct D2D_RECT_F *a2)
{
  const struct CVisualTree *v4; // rax
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  FLOAT *TreeBounds; // rax
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm1_4

  v4 = (const struct CVisualTree *)(*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)*this + 56LL))(*this);
  CCursorVisual::GetHardwareShapeBounds(this[2403], a2, v4);
  MonitorTransform = COverlayContext::GetMonitorTransform((COverlayContext *)this);
  TreeBounds = (FLOAT *)CMonitorTransform::GetTreeBounds((__int64)MonitorTransform, v6, v7);
  if ( *TreeBounds > a2->left )
  {
    a2->left = *TreeBounds;
  }
  v9 = TreeBounds[1];
  if ( v9 > a2->top )
  {
    a2->top = v9;
  }
  v10 = TreeBounds[2];
  if ( a2->right > v10 )
  {
    a2->right = v10;
  }
  v11 = TreeBounds[3];
  if ( a2->bottom > v11 )
  {
    a2->bottom = v11;
  }
  if ( IsEmpty(a2) )
  {
    *(_QWORD *)&a2->right = 0LL;
    *(_QWORD *)&a2->left = 0LL;
  }
  return a2;
}
