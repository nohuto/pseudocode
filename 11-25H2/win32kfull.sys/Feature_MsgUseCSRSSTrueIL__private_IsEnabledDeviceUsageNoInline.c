/*
 * XREFs of Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     Feature_MsgUseCSRSSTrueIL__private_IsEnabledFallback
 */

__int64 Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MsgUseCSRSSTrueIL__private_featureState & 0x10) != 0 )
  {
    return Feature_MsgUseCSRSSTrueIL__private_featureState & 1;
  }
  else
  {
    return Feature_MsgUseCSRSSTrueIL__private_IsEnabledFallback(
             (unsigned int)Feature_MsgUseCSRSSTrueIL__private_featureState,
             3);
  }
}
