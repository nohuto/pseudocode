/*
 * XREFs of RtlGetNtSystemRoot
 * Callers:
 *     AslEnvVarQuery
 *     MiCacheImageSymbols
 *     ObpLookupObjectName
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

PWSTR RtlGetNtSystemRoot(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return (PWSTR)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 30LL);
  }
  else
  {
    return (_WORD *)(&SharedUserData + 48);
  }
}
