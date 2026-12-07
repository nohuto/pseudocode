/*
 * XREFs of Feature_583171386__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMIDECreateHIDDesc
 * Callees:
 *     Feature_583171386__private_IsEnabledFallback
 */

__int64 Feature_583171386__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_583171386__private_featureState & 0x10) != 0 )
  {
    return Feature_583171386__private_featureState & 1;
  }
  else
  {
    return Feature_583171386__private_IsEnabledFallback((unsigned int)Feature_583171386__private_featureState, 3);
  }
}
