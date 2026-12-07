/*
 * XREFs of ??$emplace@AEBUMoveRectHint_@@@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@1@AEBUMoveRectHint_@@@Z
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUMoveRectHint_@@@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAPEAUMoveRectHint_@@QEAU2@AEBU2@@Z
 *     memmove_0
 */

char **__fastcall std::vector<MoveRectHint_>::emplace<MoveRectHint_ const &>(
        __int64 a1,
        char **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 == *(_QWORD *)(a1 + 16) )
  {
    *a2 = std::vector<MoveRectHint_>::_Emplace_reallocate<MoveRectHint_ const &>(a1, (_BYTE *)a3, a4);
  }
  else
  {
    if ( a3 == v6 )
    {
      *(_OWORD *)v6 = *(_OWORD *)a4;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(a1 + 8) += 24LL;
    }
    else
    {
      v9 = *(_OWORD *)a4;
      v10 = *(_QWORD *)(a4 + 16);
      *(_OWORD *)v6 = *(_OWORD *)(v6 - 24);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 - 8);
      *(_QWORD *)(a1 + 8) += 24LL;
      memmove_0((void *)(a3 + 24), (const void *)a3, v6 - a3 - 24);
      *(_OWORD *)a3 = v9;
      *(_QWORD *)(a3 + 16) = v10;
    }
    *a2 = (char *)a3;
  }
  return a2;
}
