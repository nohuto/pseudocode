/*
 * XREFs of ?_Min@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@SAPEAU?$_Tree_node@KPEAX@2@PEAU32@@Z @ 0x1800285A4
 * Callers:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001B948 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@U_Iterator_b.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800279F4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@QEAAPEAU-$_Tree_node@KPEAX@2@V-$_Tree_u.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Min(_QWORD *a1)
{
  __int64 *v1; // rdx

  v1 = (__int64 *)*a1;
  if ( !*(_BYTE *)(*a1 + 25LL) )
  {
    do
    {
      a1 = v1;
      v1 = (__int64 *)*v1;
    }
    while ( !*((_BYTE *)v1 + 25) );
  }
  return a1;
}
