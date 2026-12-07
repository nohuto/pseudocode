/*
 * XREFs of PspEstimateNewProcessServerSilo
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetEffectiveServerSilo
 *     PsGetProcessServerSilo
 *     PsIsHostSilo
 */

__int64 __fastcall PspEstimateNewProcessServerSilo(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  _EJOB *ProcessServerSilo; // rbx
  __int64 i; // rbx
  _EJOB *EffectiveServerSilo; // rdi

  if ( a1 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
    if ( !PsIsHostSilo(ProcessServerSilo) )
    {
      return (__int64)ProcessServerSilo;
    }
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
    {
      return PdcCreateWatchdogAroundClientCall((unsigned int)i, a2, a3, a4);
    }
    EffectiveServerSilo = PsGetEffectiveServerSilo(*(PESILO *)(a2 + 8 * i));
    if ( !PsIsHostSilo(EffectiveServerSilo) )
    {
      break;
    }
  }
  return (__int64)EffectiveServerSilo;
}
