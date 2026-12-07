/*
 * XREFs of LdrAccessResource
 * Callers:
 *     <none>
 * Callees:
 *     LdrpAccessResourceData
 */

// attributes: thunk
NTSTATUS LdrAccessResource(
        PVOID DllHandle,
        PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry,
        PVOID *ResourceBuffer,
        ULONG *ResourceLength)
{
  return LdrpAccessResourceData(
           (__int64)DllHandle,
           &ResourceDataEntry->OffsetToData,
           (unsigned __int64 *)ResourceBuffer,
           ResourceLength);
}
