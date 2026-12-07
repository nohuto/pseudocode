/*
 * XREFs of IopGetThreadActiveConsoleId
 * Callers:
 *     IoRaiseHardError
 * Callees:
 *     PsGetServerSiloActiveConsoleId
 *     PsGetThreadServerSilo
 */

ULONG __fastcall IopGetThreadActiveConsoleId(struct _KTHREAD *a1)
{
  _EJOB *ThreadServerSilo; // rax

  ThreadServerSilo = PsGetThreadServerSilo(a1);
  return PsGetServerSiloActiveConsoleId(ThreadServerSilo);
}
