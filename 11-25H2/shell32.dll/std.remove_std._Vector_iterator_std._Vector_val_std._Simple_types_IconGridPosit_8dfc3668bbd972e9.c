/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z
 */

_QWORD *__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
        _QWORD *a1,
        __int64 a2,
        float *a3,
        float *a4)
{
  float *v5; // r10
  __int64 i; // r11
  float *j; // r9
  __int64 v9; // r9

  v5 = a3;
  for ( i = a2; (float *)i != v5; i += 12LL )
  {
    if ( IconGridPosition::operator==((float *)i, a4) )
    {
      break;
    }
  }
  if ( (float *)i != v5 )
  {
    for ( j = (float *)(i + 12); j != v5; j = (float *)(v9 + 12) )
    {
      if ( !IconGridPosition::operator==(j, a4) )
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
