/*
 * XREFs of NtLoadKeyEx
 * Callers:
 *     NtLoadKey
 * Callees:
 *     CmLoadDifferencingKey
 */

NTSTATUS NtLoadKeyEx(
        POBJECT_ATTRIBUTES TargetKey,
        POBJECT_ATTRIBUTES SourceFile,
        ULONG Flags,
        HANDLE TrustClassKey,
        HANDLE Event,
        ACCESS_MASK DesiredAccess,
        PHANDLE RootHandle,
        PVOID Reserved)
{
  return CmLoadDifferencingKey(
           (__int64)TargetKey,
           (__int64)SourceFile,
           Flags,
           0LL,
           TrustClassKey,
           Event,
           DesiredAccess,
           RootHandle,
           (int)Reserved,
           0LL,
           0,
           0LL,
           KeGetCurrentThread()->PreviousMode);
}
