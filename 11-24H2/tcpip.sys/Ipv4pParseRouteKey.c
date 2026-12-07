/*
 * XREFs of Ipv4pParseRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  __int64 result; // rax
  char v7; // cl

  if ( a3 )
  {
    *a3 = a1;
  }
  if ( a5 )
  {
    *a5 = a1 + 4;
  }
  result = (unsigned __int8)a2;
  v7 = a2;
  if ( a2 > 0x20u )
  {
    v7 = 32;
  }
  if ( a6 )
  {
    result = (unsigned __int8)(a2 - 32);
    if ( a2 <= 0x20u )
    {
      result = 0LL;
    }
    *a6 = result;
  }
  if ( a4 )
  {
    *a4 = v7;
  }
  return result;
}
