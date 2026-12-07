/*
 * XREFs of Feature_218004792__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpCompressionDpc
 *     EtwpCompressPendingBuffers
 *     EtwpFreePlaceholderList
 *     EtwpFreeTraceBufferPool
 *     EtwpGetPlaceholderBuffer
 *     EtwpInitializeCompression
 *     EtwpInsertPlaceholderBuffer
 *     EtwpRotateCompressionTarget
 * Callees:
 *     Feature_218004792__private_IsEnabledFallback
 */

__int64 Feature_218004792__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_218004792__private_featureState & 0x10) != 0 )
  {
    return Feature_218004792__private_featureState & 1;
  }
  else
  {
    return Feature_218004792__private_IsEnabledFallback((unsigned int)Feature_218004792__private_featureState, 3LL);
  }
}
