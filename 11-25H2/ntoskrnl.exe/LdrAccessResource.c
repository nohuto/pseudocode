/*
 * XREFs of LdrAccessResource
 * Callers:
 *     FindBitmapResource
 *     InitBootProcessor
 * Callees:
 *     LdrpAccessResourceData
 */

NTSTATUS LdrAccessResource(
        PVOID DllHandle,
        PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry,
        PVOID *ResourceBuffer,
        ULONG *ResourceLength)
{
  return LdrpAccessResourceData(
           (unsigned __int64)DllHandle,
           &ResourceDataEntry->OffsetToData,
           (unsigned __int64 *)ResourceBuffer,
           ResourceLength);
}
