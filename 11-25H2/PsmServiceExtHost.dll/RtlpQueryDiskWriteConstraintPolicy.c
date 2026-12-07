/*
 * XREFs of RtlpQueryDiskWriteConstraintPolicy
 * Callers:
 *     RtlQueryResourcePolicy
 * Callees:
 *     NtClose_0
 *     RtlpGetVolumeHandle
 *     RtlpQueryDiskWriteConstraintPolicyByHandle
 */

__int64 __fastcall RtlpQueryDiskWriteConstraintPolicy(unsigned __int16 *a1, int *a2)
{
  NTSTATUS VolumeHandle; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  VolumeHandle = RtlpGetVolumeHandle(a1, &Handle);
  if ( VolumeHandle >= 0 )
  {
    VolumeHandle = RtlpQueryDiskWriteConstraintPolicyByHandle(Handle, a2);
    if ( VolumeHandle >= 0 )
    {
      VolumeHandle = 0;
    }
  }
  if ( Handle )
  {
    NtClose_0(Handle);
  }
  return (unsigned int)VolumeHandle;
}
