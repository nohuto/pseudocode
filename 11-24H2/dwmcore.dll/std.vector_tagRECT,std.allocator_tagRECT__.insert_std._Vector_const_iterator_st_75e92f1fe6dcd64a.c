/*
 * XREFs of ??$insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@00@Z
 * Callers:
 *     ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@PEBUtagRECT@@_K@Z
 */

_QWORD *__fastcall std::vector<tagRECT>::insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,0>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3,
        const void *a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbx
  _QWORD *result; // rax

  v5 = (unsigned __int64)&a3[-*a1];
  std::vector<tagRECT>::_Insert_counted_range<tagRECT const *>((__int64)a1, a3, a4, (a5 - (__int64)a4) >> 4);
  result = a2;
  *a2 = *a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  return result;
}
