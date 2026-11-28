/*
 * XREFs of ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@V10@0PEBU?$_Sequence@_W@0@@Z @ 0x1801ECB3C
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800856CC (-_Do_class@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18008583C (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Skip@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18012A970 (-_Skip@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@V.c)
 *     ?_Skip@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18018E410 (-_Skip@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        unsigned int *a4)
{
  __int64 i; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  _WORD *v9; // rcx
  _WORD *v10; // r14
  _WORD *v11; // rax

LABEL_1:
  if ( a4 )
  {
    for ( i = 0LL; ; i = (unsigned int)(v7 + i) )
    {
      if ( (unsigned int)i >= a4[3] )
      {
        a4 = (unsigned int *)*((_QWORD *)a4 + 3);
        goto LABEL_1;
      }
      v7 = *a4;
      v8 = 0LL;
      v9 = a2;
      if ( *a4 )
      {
        v10 = (_WORD *)(*((_QWORD *)a4 + 2) + 2 * i);
        do
        {
          v11 = v9++;
          if ( *v11 != *v10 )
            break;
          ++v8;
          ++v10;
        }
        while ( v8 < v7 );
      }
      if ( v9 == a3 )
        break;
    }
    *a1 = a3;
  }
  else
  {
    *a1 = a2;
  }
  return a1;
}
