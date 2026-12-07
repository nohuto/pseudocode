/*
 * XREFs of CmpAllocateTransientPoolWithQuota
 * Callers:
 *     CmCreateKey
 *     CmLoadDifferencingKey
 *     CmpBounceContextStart
 *     CmpCaptureKeyValueArray
 *     CmUnloadKey
 *     NtCompactKeys
 *     NtDeleteValueKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtSetValueKey
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocateTransientPoolWithQuota(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, a2, a3);
}
