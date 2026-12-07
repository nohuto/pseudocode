/*
 * XREFs of ExSecurePoolUpdate
 * Callers:
 *     <none>
 * Callees:
 *     ExpSecurePoolFromHandle
 */

NTSTATUS ExSecurePoolUpdate(
        HANDLE SecurePoolHandle,
        ULONG Tag,
        PVOID Allocation,
        ULONG_PTR Cookie,
        SIZE_T Offset,
        SIZE_T Size,
        PVOID Buffer)
{
  if ( Size && Buffer )
  {
    return ExpSecurePoolFromHandle((__int64)SecurePoolHandle) != 0LL ? -1073741637 : -1073741811;
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
