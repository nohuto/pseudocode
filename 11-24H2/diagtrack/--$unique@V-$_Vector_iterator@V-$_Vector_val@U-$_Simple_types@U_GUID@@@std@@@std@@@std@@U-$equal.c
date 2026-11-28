/*
 * XREFs of ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z @ 0x180192314
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180133DF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::equal_to<void>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9

  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v3 = a2;
      a2 += 2;
      if ( a2 == a3 )
        break;
      v4 = *v3 - *a2;
      if ( *v3 == *a2 )
        v4 = v3[1] - a2[1];
      if ( !v4 )
      {
        while ( 1 )
        {
          a2 += 2;
          if ( a2 == a3 )
            break;
          v5 = *v3 - *a2;
          if ( *v3 == *a2 )
            v5 = v3[1] - a2[1];
          if ( v5 )
          {
            v3 += 2;
            *(_OWORD *)v3 = *(_OWORD *)a2;
          }
        }
        *a1 = v3 + 2;
        return a1;
      }
    }
  }
  *a1 = a3;
  return a1;
}
