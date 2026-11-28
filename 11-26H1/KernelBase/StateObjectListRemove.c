/*
 * XREFs of StateObjectListRemove @ 0x1800626F0
 * Callers:
 *     StateObjectListClear @ 0x180062378 (StateObjectListClear.c)
 *     EnumTableClear @ 0x1800624D0 (EnumTableClear.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall StateObjectListRemove(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx

  for ( result = *(_QWORD **)(a1 + 24); result; result = (_QWORD *)*result )
  {
    if ( a2 == result[2] )
    {
      if ( result != *(_QWORD **)(a1 + 24) )
      {
        v5 = (_QWORD *)result[1];
        v6 = (_QWORD *)*result;
        if ( v5 )
          *v5 = v6;
        if ( v6 )
          v6[1] = v5;
        v7 = *(_QWORD *)(a1 + 24);
        if ( v7 )
        {
          *result = v7;
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = result;
        }
        *(_QWORD *)(a1 + 24) = result;
        result[1] = 0LL;
      }
      v4 = (_QWORD *)*result;
      *(_QWORD *)(a1 + 24) = *result;
      if ( v4 )
        v4[1] = 0LL;
      return result;
    }
  }
  return result;
}
