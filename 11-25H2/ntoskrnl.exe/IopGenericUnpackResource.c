/*
 * XREFs of IopGenericUnpackResource
 * Callers:
 *     <none>
 * Callees:
 *     RtlCmDecodeMemIoResource
 */

__int64 __fastcall IopGenericUnpackResource(_CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, ULONGLONG *a2, ULONGLONG *a3)
{
  *a3 = RtlCmDecodeMemIoResource(a1, a2);
  return 0LL;
}
