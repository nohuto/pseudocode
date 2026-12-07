/*
 * XREFs of Feature_InputDestMoveAssignLockBalance__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 * Callees:
 *     Feature_InputDestMoveAssignLockBalance__private_IsEnabledFallback
 */

__int64 Feature_InputDestMoveAssignLockBalance__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_InputDestMoveAssignLockBalance__private_featureState & 0x10) != 0 )
  {
    return Feature_InputDestMoveAssignLockBalance__private_featureState & 1;
  }
  else
  {
    return Feature_InputDestMoveAssignLockBalance__private_IsEnabledFallback(
             (unsigned int)Feature_InputDestMoveAssignLockBalance__private_featureState,
             3);
  }
}
