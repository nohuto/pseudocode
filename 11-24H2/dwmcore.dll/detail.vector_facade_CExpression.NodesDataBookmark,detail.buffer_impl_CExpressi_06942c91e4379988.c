/*
 * XREFs of ?clear_region@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUNodesDataBookmark@CExpression@@@std@@V?$checked_array_iterator@PEAUNodesDataBookmark@CExpression@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUNodesDataBookmark@CExpression@@@stdext@@V?$move_iterator@PEAUNodesDataBookmark@CExpression@@@0@0V12@@Z
 */

__int64 __fastcall detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  bool v9; // zf
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = a2;
  v7 = (a1[1] - *a1) >> 3;
  v8 = a2 + a3;
  v9 = a2 + a3 == v7;
  if ( a2 + a3 > v7 )
  {
    result = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  if ( !v9 )
  {
    if ( v6 && (!v3 || v6 < 0 || v7 < v6) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    result = std::move<std::move_iterator<CExpression::NodesDataBookmark *>,stdext::checked_array_iterator<CExpression::NodesDataBookmark *>>(
               (__int64)v12,
               (const void *)(v3 + 8 * v8),
               v3 + 8 * v7,
               &v11,
               v3,
               v7,
               v6);
  }
  a1[1] += -8 * a3;
  return result;
}
