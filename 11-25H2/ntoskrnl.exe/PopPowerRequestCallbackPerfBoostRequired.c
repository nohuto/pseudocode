/*
 * XREFs of PopPowerRequestCallbackPerfBoostRequired
 * Callers:
 *     <none>
 * Callees:
 *     PoLatencySensitivityHint
 *     PpmAcquireLock
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkApplyPolicy
 *     PpmPerfClearBootOverrides
 *     PpmPerfUpdateDomainPolicy
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopPowerRequestCallbackPerfBoostRequired(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx
  char v5; // r8
  unsigned __int64 Buffer; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
    PpmPerfMaxOverrideEnabled = 1;
    PpmHeteroHgsCheckContainmentDecision();
    PpmParkApplyPolicy();
    PpmPerfUpdateDomainPolicy(0);
    PoLatencySensitivityHint(3);
  }
  else
  {
    PpmPerfClearBootOverrides(a1, a2, 0);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v4, v5);
    PpmPerfMaxOverrideEnabled = 0;
    PpmHeteroHgsCheckContainmentDecision();
    PpmParkApplyPolicy();
    PpmPerfUpdateDomainPolicy(0);
  }
  Buffer = 0xFFFFFFFF00000001uLL;
  if ( a3 )
  {
    LODWORD(Buffer) = 3;
  }
  return ZwUpdateWnfStateData(&WNF_SEB_LOW_LATENCY_POWER_REQUEST, &Buffer, 8u, 0LL, 0LL, 0, 0);
}
