/*
 * XREFs of Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     PspInsertThread
 *     SeExchangePrimaryToken
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SeSubProcessToken
 *     SeTokenCanImpersonate
 * Callees:
 *     Feature_AgentId2__private_IsEnabledFallback
 */

__int64 Feature_AgentId2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AgentId2__private_featureState & 0x10) != 0 )
  {
    return Feature_AgentId2__private_featureState & 1;
  }
  else
  {
    return Feature_AgentId2__private_IsEnabledFallback((unsigned int)Feature_AgentId2__private_featureState, 3LL);
  }
}
