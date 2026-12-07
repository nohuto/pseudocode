/*
 * XREFs of Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilter
 *     _ChangeWindowMessageFilterEx
 *     CheckForMessageAccessCrossIL
 *     FreeProcessMessageFilter
 *     FreeWindowMessageFilter
 *     NtUserChangeWindowMessageFilter
 *     NtUserChangeWindowMessageFilterEx
 * Callees:
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_Compartment_MsgFilter__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_Compartment_MsgFilter__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_featureState,
             3);
  }
}
