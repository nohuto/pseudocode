/*
 * XREFs of Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtCreateUserProcess
 *     NtQueryInformationToken
 *     NtSetSecurityObject
 *     PsOpenProcess
 *     PsOpenThread
 *     PspAllocateProcess
 *     PspBuildCreateProcessContext
 *     PspInitPhase0
 *     PspProcessOpen
 *     PspUpdateCreateInfo
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeAssignSecurityEx2
 *     SeExchangePrimaryToken
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 *     SepTokenDeleteMethod
 *     SepVariableInitialization
 *     SeQueryInformationToken
 *     SeQuerySecurityAccessMask
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     Feature_OutsideInProtection__private_IsEnabledFallback
 */

__int64 Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OutsideInProtection__private_featureState & 0x10) != 0 )
  {
    return Feature_OutsideInProtection__private_featureState & 1;
  }
  else
  {
    return Feature_OutsideInProtection__private_IsEnabledFallback(
             (unsigned int)Feature_OutsideInProtection__private_featureState,
             3LL);
  }
}
