/*
 * XREFs of PdcPoNetworkResiliency
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopNetUpdateDsAccounting
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PdcPoNetworkResiliency(char a1)
{
  BOOL v2; // eax
  BOOL Buffer; // [rsp+58h] [rbp+10h] BYREF

  PopAcquirePolicyLock();
  PopNetUpdateDsAccounting(a1);
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v2 = 1;
  if ( (_DWORD)xmmword_140F09BB0 == 1 && BYTE11(xmmword_140F09BC0) )
  {
    v2 = a1 == 0;
  }
  Buffer = v2;
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  return ZwUpdateWnfStateData(&WNF_PO_BLUETOOTH_STANDBY_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
