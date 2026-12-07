/*
 * XREFs of ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z
 * Callers:
 *     ?evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ
 *     ?evaluate@_tip_ContextMenuInitTest@@QEAAXXZ
 *     ?evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ
 *     ?evaluate@_tip_FileExplorerKeyboardPaneResizeTest@@QEAAXXZ
 *     ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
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
    {
      return v2 != 0LL;
    }
    v2 += 52;
  }
  v2 = 0LL;
  return v2 != 0LL;
}
