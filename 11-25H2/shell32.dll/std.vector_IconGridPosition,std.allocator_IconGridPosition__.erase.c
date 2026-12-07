/*
 * XREFs of ?erase@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     memmove_0
 */

_QWORD *__fastcall std::vector<IconGridPosition>::erase(__int64 a1, _QWORD *a2, char *a3, char *a4)
{
  size_t v7; // rdi

  if ( a3 != a4 )
  {
    v7 = *(_QWORD *)(a1 + 8) - (_QWORD)a4;
    memmove_0(a3, a4, v7);
    *(_QWORD *)(a1 + 8) = &a3[v7];
  }
  *a2 = a3;
  return a2;
}
