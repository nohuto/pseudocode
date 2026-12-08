/*
 * XREFs of PsGetServerSiloActiveConsoleId
 * Callers:
 *     IopGetThreadActiveConsoleId
 * Callees:
 *     PsGetServerSiloGlobals
 */

ULONG PsGetServerSiloActiveConsoleId(PESILO Silo)
{
  return *(_DWORD *)(*((_QWORD *)PsGetServerSiloGlobals(Silo) + 161) + 4LL);
}
