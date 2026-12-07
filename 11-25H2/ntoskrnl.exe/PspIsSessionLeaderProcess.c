/*
 * XREFs of PspIsSessionLeaderProcess
 * Callers:
 *     PsIsSessionLeaderProcess
 *     PspAllocateProcess
 *     PspInitializeSessionGlobals
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

_BOOL8 PspIsSessionLeaderProcess()
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v1; // r8

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return v1 == CurrentServerSiloGlobals[105];
}
