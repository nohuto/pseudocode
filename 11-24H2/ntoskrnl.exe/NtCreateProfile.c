/*
 * XREFs of NtCreateProfile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpProfileCreate
 *     KeQueryGroupAffinity
 *     KeQueryPrimaryGroupThread
 */

NTSTATUS NtCreateProfile(
        PHANDLE ProfileHandle,
        HANDLE Process,
        PVOID ProfileBase,
        SIZE_T ProfileSize,
        ULONG BucketSize,
        PULONG Buffer,
        ULONG BufferSize,
        KPROFILE_SOURCE ProfileSource,
        KAFFINITY Affinity)
{
  USHORT PrimaryGroupThread; // ax
  SIZE_T Length; // [rsp+30h] [rbp-78h]

  PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
  if ( Affinity == -1LL )
  {
    KeQueryGroupAffinity(PrimaryGroupThread);
  }
  LODWORD(Length) = BufferSize;
  return ExpProfileCreate(
           (__int64)ProfileHandle,
           (__int64)Process,
           (__int64)ProfileBase,
           ProfileSize,
           BucketSize,
           Buffer,
           Length,
           ProfileSource);
}
