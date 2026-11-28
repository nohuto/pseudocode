/*
 * XREFs of GetConsoleAliasW @ 0x180160300
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleAliasInternal @ 0x1801601F0 (GetConsoleAliasInternal.c)
 */

DWORD __stdcall GetConsoleAliasW(LPWSTR Source, LPWSTR TargetBuffer, DWORD TargetBufferLength, LPWSTR ExeName)
{
  int v5; // edx
  __int64 v6; // rax

  v5 = 0;
  if ( Source )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Source[v6] );
    v5 = 2 * v6;
  }
  return GetConsoleAliasInternal((__int64)Source, v5, (__int64)TargetBuffer, TargetBufferLength, (__int64)ExeName, 1);
}
