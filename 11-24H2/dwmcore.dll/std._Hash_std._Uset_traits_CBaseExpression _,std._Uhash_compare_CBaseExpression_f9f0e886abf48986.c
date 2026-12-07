/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@2@V32@@Z
 * Callers:
 *     ?RemoveExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        void **a3)
{
  void **v4; // r9
  void *v5; // rax
  _QWORD *v6; // rbx

  v4 = (void **)(a1[3]
               + 16
               * (a1[6] & (0x100000001B3LL
                         * (*((unsigned __int8 *)a3 + 23) ^ (0x100000001B3LL
                                                           * (*((unsigned __int8 *)a3 + 22) ^ (0x100000001B3LL
                                                                                             * (*((unsigned __int8 *)a3
                                                                                                + 21) ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 20) ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 19) ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 18) ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 17) ^ (0x100000001B3LL * (*((unsigned __int8 *)a3 + 16) ^ 0xCBF29CE484222325uLL))))))))))))))))));
  if ( v4[1] == a3 )
  {
    if ( *v4 == a3 )
    {
      v5 = (void *)a1[1];
      *v4 = v5;
    }
    else
    {
      v5 = a3[1];
    }
    v4[1] = v5;
  }
  else if ( *v4 == a3 )
  {
    *v4 = *a3;
  }
  v6 = *a3;
  --a1[2];
  *(_QWORD *)a3[1] = v6;
  v6[1] = a3[1];
  operator delete(a3);
  *a2 = v6;
  return a2;
}
