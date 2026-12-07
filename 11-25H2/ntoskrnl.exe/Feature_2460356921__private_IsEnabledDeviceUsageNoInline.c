/*
 * XREFs of Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ObHandleRevocationBlockAddObject
 *     ObpCreateHandle
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpHandlesToObjectAreRevoked
 *     ObRevokeHandles
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     Feature_2460356921__private_IsEnabledFallback
 */

__int64 Feature_2460356921__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2460356921__private_featureState & 0x10) != 0 )
  {
    return Feature_2460356921__private_featureState & 1;
  }
  else
  {
    return Feature_2460356921__private_IsEnabledFallback((unsigned int)Feature_2460356921__private_featureState, 3LL);
  }
}
