/*
 * XREFs of VfMiscKeWaitForSingleObject_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateKeWaitUsage
 */

char __fastcall VfMiscKeWaitForSingleObject_Entry(__int64 a1)
{
  return ViMiscValidateKeWaitUsage(1u, (ULONG_PTR *)(a1 + 24), *(_BYTE *)(a1 + 17), *(_QWORD **)(a1 + 8), *(_QWORD *)a1);
}
