/*
 * XREFs of ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x180220C88
 * Callers:
 *     ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z @ 0x1801424CC (-find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z.c)
 *     ?evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ @ 0x180290324 (-evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ @ 0x1802FB244 (-evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuInitTest@@QEAAXXZ @ 0x1802FB450 (-evaluate@_tip_ContextMenuInitTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_FileExplorerKeyboardPaneResizeTest@@QEAAXXZ @ 0x18042CCF4 (-evaluate@_tip_FileExplorerKeyboardPaneResizeTest@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::test_state::is_flag_set<unsigned short>(__int64 a1, __int16 a2)
{
  _WORD *v2; // rax
  _WORD *v3; // r8

  v2 = *(_WORD **)(a1 + 112);
  v3 = &v2[52 * *(_QWORD *)(a1 + 128)];
  while ( v2 != v3 )
  {
    if ( *v2 == a2 )
      return v2 != 0LL;
    v2 += 52;
  }
  v2 = 0LL;
  return v2 != 0LL;
}
