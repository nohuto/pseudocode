/*
 * XREFs of RtlpEcReadPolicyState
 * Callers:
 *     RtlIsFeatureEnabledForEnterprise
 * Callees:
 *     RtlpEtcGetDwordFromPersistedState
 */

__int64 __fastcall RtlpEcReadPolicyState(bool *a1)
{
  int DwordFromPersistedState; // edx
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  DwordFromPersistedState = RtlpEtcGetDwordFromPersistedState(
                              L"WindowsUpdate",
                              L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\WindowsUpdate",
                              26,
                              (__int64)L"\\UpdatePolicy\\PolicyState",
                              (__int64)L"TemporaryEnterpriseFeatureControlState",
                              (__int64)&v4);
  if ( DwordFromPersistedState >= 0
    || (DwordFromPersistedState = RtlpEtcGetDwordFromPersistedState(
                                    L"FeatureManagement",
                                    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\FeatureManagement",
                                    10,
                                    (__int64)L"\\Policies",
                                    (__int64)L"TemporaryEnterpriseFeatureControlState_Mirrored",
                                    (__int64)&v4),
        DwordFromPersistedState >= 0) )
  {
    *a1 = (unsigned int)(v4 - 1) <= 1;
  }
  return (unsigned int)DwordFromPersistedState;
}
