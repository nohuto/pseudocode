/*
 * XREFs of RtlCrc32
 * Callers:
 *     <none>
 * Callees:
 *     Feature_FasterCrc32__private_IsEnabledDeviceUsageNoInline
 *     RtlpComputeCrcInternal
 *     RtlpCrc32c
 */

DWORD RtlCrc32(const void *Buffer, size_t Size, DWORD InitialCrc)
{
  __int64 v3; // rdi

  v3 = InitialCrc;
  if ( (unsigned int)Feature_FasterCrc32__private_IsEnabledDeviceUsageNoInline() )
  {
    return RtlpCrc32c((unsigned __int64 *)Buffer, Size, v3);
  }
  else
  {
    return RtlpComputeCrcInternal((unsigned __int64)Buffer, Size, v3, (__int64)&Crc32Ctrl);
  }
}
