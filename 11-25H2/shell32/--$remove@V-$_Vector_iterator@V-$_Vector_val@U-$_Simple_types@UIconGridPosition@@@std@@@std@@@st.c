/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x1805B7078
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805B8078 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805B71F4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 */

_QWORD *__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r10
  __int64 i; // r11
  __int64 j; // r9
  __int64 v9; // r9

  v5 = a3;
  for ( i = a2; i != v5; i += 12LL )
  {
    if ( (unsigned __int8)IconGridPosition::operator==(i, a4) )
      break;
  }
  if ( i != v5 )
  {
    for ( j = i + 12; j != v5; j = v9 + 12 )
    {
      if ( !(unsigned __int8)IconGridPosition::operator==(j, a4) )
      {
        *(_QWORD *)i = *(_QWORD *)v9;
        *(_DWORD *)(i + 8) = *(_DWORD *)(v9 + 8);
        i += 12LL;
      }
    }
  }
  *a1 = i;
  return a1;
}
