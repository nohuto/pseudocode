/*
 * XREFs of ?erase@?$vector@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?RemoveStaleCheckMPOCaches@CD3DDevice@@AEAAXXZ
 * Callees:
 *     ??$?4U?$default_delete@VCCheckMPOCache@@@std@@$0A@@?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@QEAA@XZ
 */

__int64 ***__fastcall std::vector<std::unique_ptr<CCheckMPOCache>>::erase(
        __int64 a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 **v4; // rsi
  __int64 **v8; // r15
  __int64 **v9; // rdi
  __int64 **v10; // r15
  __int64 **i; // rsi
  __int64 ***result; // rax

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(__int64 ***)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        std::unique_ptr<CCheckMPOCache>::operator=<std::default_delete<CCheckMPOCache>,0>(v9++, v4++);
      }
      while ( v4 != v8 );
    }
    v10 = *(__int64 ***)(a1 + 8);
    for ( i = v9; i != v10; ++i )
    {
      std::unique_ptr<CCheckMPOCache>::~unique_ptr<CCheckMPOCache>(i);
    }
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
