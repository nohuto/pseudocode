/*
 * XREFs of NtUserInitAnsiOem
 * Callers:
 *     <none>
 * Callees:
 *     InitAnsiOem
 */

LOGICAL NtUserInitAnsiOem(PCHAR OemToCharA, PCHAR CharToOemA)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(CharToOemA) = InitAnsiOem(OemToCharA, (ULONG64)CharToOemA);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)CharToOemA;
}
