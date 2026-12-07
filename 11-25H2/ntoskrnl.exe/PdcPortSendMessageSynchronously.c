/*
 * XREFs of PdcPortSendMessageSynchronously
 * Callers:
 *     PdcTaskClientRequest
 *     Pdcv2ActivationClientActivate
 *     Pdcv2ActivationClientDeactivate
 *     Pdcv2ActivationClientRenewActivation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall PdcPortSendMessageSynchronously(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned int v5; // ebx

  v2 = a1 + 1;
  if ( ExAcquireRundownProtection_0(a1 + 1) )
  {
    *(_DWORD *)(a2 + 44) = 6;
    v5 = guard_dispatch_icall_no_overrides(a1[3].Count, a2, 800LL);
    ExReleaseRundownProtection_0(v2);
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v5;
}
