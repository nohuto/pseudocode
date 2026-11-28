/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001B948
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@KPEAX@std@@PEAU12@@2@@Z @ 0x1800278AC (-_Erase@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@AEAA_KU-$pair@P.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800279F4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@QEAAPEAU-$_Tree_node@KPEAX@2@V-$_Tree_u.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@SAPEAU?$_Tree_node@KPEAX@2@PEAU32@@Z @ 0x1800285A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@SAPEAU-$_Tree_node@KPEAX@2@PEAU32@@Z.c)
 */

__int64 *__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>::operator++(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r8
  __int64 v3; // rcx
  __int64 i; // rax

  v2 = a1;
  v3 = *a1;
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 16) + 25LL) )
  {
    for ( i = *(_QWORD *)(v3 + 8); !*(_BYTE *)(i + 25) && v3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
    {
      *v2 = i;
      v3 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Min(*(_QWORD *)(v3 + 16), a2, v2);
  }
  *v2 = i;
  return v2;
}
