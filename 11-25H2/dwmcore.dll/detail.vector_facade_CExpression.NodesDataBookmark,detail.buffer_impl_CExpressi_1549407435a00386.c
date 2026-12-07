/*
 * XREFs of ??$emplace_back@II@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXII@Z
 * Callers:
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     ?reserve_region@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUNodesDataBookmark@CExpression@@_K0@Z
 */

char *__fastcall detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int>(
        _QWORD *a1,
        int a2,
        __int64 a3)
{
  int v4; // edi
  char *result; // rax

  v4 = a3;
  result = detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::reserve_region(
             (__int64)a1,
             (__int64)(a1[1] - *a1) >> 3,
             a3);
  *(_DWORD *)result = a2;
  *((_DWORD *)result + 1) = v4;
  return result;
}
