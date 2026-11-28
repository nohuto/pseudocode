/*
 * XREFs of AddConsoleAliasW @ 0x18015FFC0
 * Callers:
 *     <none>
 * Callees:
 *     AddConsoleAliasInternal @ 0x18015FEB0 (AddConsoleAliasInternal.c)
 */

BOOL __stdcall AddConsoleAliasW(LPWSTR Source, LPWSTR Target, LPWSTR ExeName)
{
  __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // r9

  v3 = -1LL;
  if ( Source )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Source[v4] );
    v5 = 2 * v4;
  }
  else
  {
    v5 = 0;
  }
  if ( (unsigned __int64)Target - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    Target = 0LL;
    v6 = 0;
  }
  else
  {
    do
      ++v3;
    while ( Target[v3] );
    v6 = 2 * v3;
  }
  return AddConsoleAliasInternal((__int64)Source, v5, (__int64)Target, v6, (__int64)ExeName, 1);
}
