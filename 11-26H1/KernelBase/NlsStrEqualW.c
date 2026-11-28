/*
 * XREFs of NlsStrEqualW @ 0x180081D64
 * Callers:
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrEqualW(_WORD *a1, _WORD *a2)
{
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // ax

  while ( 1 )
  {
    if ( *a1 != *a2 )
      return 0LL;
    if ( !*a1 )
      return 1LL;
    v2 = a1[1];
    if ( v2 != a2[1] )
      return 0LL;
    if ( !v2 )
      return 1LL;
    v3 = a1[2];
    if ( v3 != a2[2] )
      return 0LL;
    if ( !v3 )
      return 1LL;
    v4 = a1[3];
    if ( v4 != a2[3] )
      return 0LL;
    if ( !v4 )
      return 1LL;
    v5 = a1[4];
    if ( v5 != a2[4] )
      return 0LL;
    if ( !v5 )
      return 1LL;
    v6 = a1[5];
    if ( v6 != a2[5] )
      return 0LL;
    if ( !v6 )
      return 1LL;
    v7 = a1[6];
    if ( v7 != a2[6] )
      return 0LL;
    if ( !v7 )
      return 1LL;
    v8 = a1[7];
    if ( v8 != a2[7] )
      return 0LL;
    if ( !v8 )
      break;
    a1 += 8;
    a2 += 8;
  }
  return 1LL;
}
