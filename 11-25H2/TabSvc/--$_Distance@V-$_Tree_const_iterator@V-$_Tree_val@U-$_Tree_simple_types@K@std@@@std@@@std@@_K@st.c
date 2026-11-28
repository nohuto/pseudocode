/*
 * XREFs of ??$_Distance@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_K@std@@YAXV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@0@0AEA_K@Z @ 0x18001A39C
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z @ 0x18002CC08 (-count@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18002D774 (-erase@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@SAPEAU?$_Tree_node@KPEAX@2@PEAU32@@Z @ 0x180029638 (-_Min@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@SAPEAU-$_Tree_node@KPEAX@2@PEAU32@@Z.c)
 */

__int64 __fastcall std::_Distance<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>>,unsigned __int64>(
        __int64 i,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  char v4; // r10
  __int64 result; // rax

  v3 = a2;
  v4 = 0;
LABEL_2:
  result = i;
  while ( result != v3 )
  {
    ++*a3;
    if ( *(_BYTE *)(result + 25) == v4 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(result + 16) + 25LL) != v4 )
      {
        for ( i = *(_QWORD *)(result + 8); *(_BYTE *)(i + 25) == v4 && result == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
          result = i;
        goto LABEL_2;
      }
      result = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Min();
    }
  }
  return result;
}
