/*
 * XREFs of RtlGetCurrentServiceSessionId
 * Callers:
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 */

ULONG RtlGetCurrentServiceSessionId(void)
{
  _EJOB *CurrentServerSilo; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  return **((_DWORD **)PsGetServerSiloGlobals(CurrentServerSilo) + 161);
}
