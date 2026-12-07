/*
 * XREFs of ?GetCursorBounds@COverlayContext@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 * Callees:
 *     ?GetHardwareShapeBounds@CCursorVisual@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCDesktopTree@@@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_RECT_F *__fastcall COverlayContext::GetCursorBounds(__int64 a1, struct D2D_RECT_F *a2)
{
  const struct CVisualTree *v4; // rax
  __int64 v5; // rax
  __int64 TreeBounds; // rax
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm1_4

  v4 = (const struct CVisualTree *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56));
  CCursorVisual::GetHardwareShapeBounds(*(CVisual **)(a1 + 19136), a2, v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 256LL))(*(_QWORD *)(a1 + 56));
  TreeBounds = CMonitorTransform::GetTreeBounds(v5);
  if ( *(float *)TreeBounds > a2->left )
  {
    a2->left = *(FLOAT *)TreeBounds;
  }
  v7 = *(float *)(TreeBounds + 4);
  if ( v7 > a2->top )
  {
    a2->top = v7;
  }
  v8 = *(float *)(TreeBounds + 8);
  if ( a2->right > v8 )
  {
    a2->right = v8;
  }
  v9 = *(float *)(TreeBounds + 12);
  if ( a2->bottom > v9 )
  {
    a2->bottom = v9;
  }
  if ( IsEmpty(a2) )
  {
    *(_QWORD *)&a2->right = 0LL;
    *(_QWORD *)&a2->left = 0LL;
  }
  return a2;
}
