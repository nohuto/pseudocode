/*
 * XREFs of ?erase@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMoveRectHint_@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     memmove_0
 */

_QWORD *__fastcall std::vector<MoveRectHint_>::erase(__int64 a1, _QWORD *a2, char *a3, char *a4)
{
  size_t v7; // rdi
  _QWORD *result; // rax

  if ( a3 != a4 )
  {
    v7 = *(_QWORD *)(a1 + 8) - (_QWORD)a4;
    memmove_0(a3, a4, v7);
    *(_QWORD *)(a1 + 8) = &a3[v7];
  }
  result = a2;
  *a2 = a3;
  return result;
}
