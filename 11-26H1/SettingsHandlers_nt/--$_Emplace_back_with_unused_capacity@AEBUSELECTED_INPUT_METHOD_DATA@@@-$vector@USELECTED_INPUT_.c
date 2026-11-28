/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z @ 0x1802460AC
 * Callers:
 *     _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator() @ 0x180246354 (_lambda_34eb7f48caa3535b311d4c6d68aea4a1_--operator().c)
 * Callees:
 *     ??$_Construct_in_place@USELECTED_INPUT_METHOD_DATA@@AEBU1@@std@@YAXAEAUSELECTED_INPUT_METHOD_DATA@@AEBU1@@Z @ 0x180246034 (--$_Construct_in_place@USELECTED_INPUT_METHOD_DATA@@AEBU1@@std@@YAXAEAUSELECTED_INPUT_METHOD_DAT.c)
 */

__int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_back_with_unused_capacity<SELECTED_INPUT_METHOD_DATA const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax

  std::_Construct_in_place<SELECTED_INPUT_METHOD_DATA,SELECTED_INPUT_METHOD_DATA const &>(*(_QWORD *)(a1 + 8), a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 684;
  return result;
}
