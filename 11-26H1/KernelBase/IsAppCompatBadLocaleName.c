/*
 * XREFs of IsAppCompatBadLocaleName @ 0x1800ECCDC
 * Callers:
 *     IsBadLocaleName @ 0x1800ECB84 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(__int16 *a1)
{
  int v1; // r10d
  const wchar_t *v2; // r8
  __int16 v5; // cx
  __int16 v6; // r9

  v1 = 7;
  v2 = L"x-none";
  while ( v1 > 0 )
  {
    if ( !*a1 )
      return !*v2;
    v5 = *v2;
    if ( !*v2 )
      return 0LL;
    v6 = *a1 | 0x20;
    if ( (unsigned __int16)(*a1 - 65) > 0x19u )
      v6 = *a1;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( v6 == 95 )
      v6 = 45;
    if ( v5 == 95 )
      v5 = 45;
    if ( v6 != v5 )
      return 0LL;
    --v1;
    ++a1;
    ++v2;
  }
  if ( *a1 )
    return 0LL;
  return !*v2;
}
