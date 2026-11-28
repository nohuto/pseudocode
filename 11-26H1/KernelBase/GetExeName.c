/*
 * XREFs of GetExeName @ 0x1801254E8
 * Callers:
 *     GetConsoleCommandHistoryLengthInternal @ 0x1801250E4 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1801251D0 (SetConsoleNumberOfCommandsInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x180125290 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasesInternal @ 0x180125368 (GetConsoleAliasesInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x180125440 (ExpungeConsoleCommandHistoryInternal.c)
 *     AddConsoleAliasInternal @ 0x18015FEB0 (AddConsoleAliasInternal.c)
 *     GetConsoleAliasInternal @ 0x1801601F0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x180160360 (GetConsoleAliasesLengthInternal.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetExeName(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      LOWORD(v2) = 2 * v2;
    }
    else
    {
      do
        ++v2;
      while ( *(_BYTE *)(a1 + v2) );
    }
  }
  else
  {
    LOWORD(v2) = 0;
  }
  return v2;
}
