/*
 * XREFs of ParseUIntDownTempBuffer @ 0x1800816A0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180081E80 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall ParseUIntDownTempBuffer(unsigned int a1, unsigned __int64 a2)
{
  _WORD *v2; // r9

  v2 = (_WORD *)(a2 + 158);
  *(_WORD *)(a2 + 158) = 0;
  do
  {
    *--v2 = (unsigned __int16)a1 % 0xAu + 48;
    a1 /= 0xAu;
  }
  while ( a1 && (unsigned __int64)v2 >= a2 );
  if ( a1 )
    return 0LL;
  return v2;
}
