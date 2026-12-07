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
  __int64 v16[2]; // [rsp+60h] [rbp-48h] BYREF

  *(_OWORD *)v16 = 0LL;
  PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
  LOWORD(v16[1]) = PrimaryGroupThread;
  if ( Affinity == -1LL )
  {
    v16[0] = KeQueryGroupAffinity(PrimaryGroupThread);
  }
  else
  {
    v16[0] = Affinity;
  }
  LODWORD(Length) = BufferSize;
  return ExpProfileCreate(
           (__int64 *)ProfileHandle,
           (ULONG_PTR)Process,
           (unsigned __int64)ProfileBase,
           ProfileSize,
           BucketSize,
           Buffer,
           Length,
           ProfileSource,
           1u,
           (__int64)v16,
           1);
}
