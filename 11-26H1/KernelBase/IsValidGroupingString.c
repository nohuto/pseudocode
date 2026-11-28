/*
 * XREFs of IsValidGroupingString @ 0x1801410CC
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidGroupingString(_WORD *a1)
{
  _WORD *v2; // rdx
  __int16 v3; // cx
  __int64 v5; // rdx

  v2 = a1;
  while ( *v2 )
  {
    if ( (unsigned __int16)(*v2 - 48) > 9u )
      return 0LL;
    v3 = v2[1];
    if ( v3 )
    {
      if ( v3 != 59 )
        return 0LL;
      v2 += 2;
      if ( !*v2 )
        return 0LL;
    }
    else
    {
      ++v2;
    }
  }
  v5 = v2 - a1;
  if ( (unsigned int)v5 >= 0xA )
    return 0LL;
  return (_DWORD)v5 != 0;
}
