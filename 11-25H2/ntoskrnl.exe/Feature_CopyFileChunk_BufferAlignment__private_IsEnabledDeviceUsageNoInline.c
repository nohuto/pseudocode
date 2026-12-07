/*
 * XREFs of Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopFreeCopyObjectsFromDataBuffer
 *     NtCopyFileChunk
 * Callees:
 *     Feature_CopyFileChunk_BufferAlignment__private_IsEnabledFallback
 */

__int64 Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CopyFileChunk_BufferAlignment__private_featureState & 0x10) != 0 )
  {
    return Feature_CopyFileChunk_BufferAlignment__private_featureState & 1;
  }
  else
  {
    return Feature_CopyFileChunk_BufferAlignment__private_IsEnabledFallback(
             (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_featureState,
             3LL);
  }
}
