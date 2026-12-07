/*
 * XREFs of Bulk_CommonBufferCallback
 * Callers:
 *     <none>
 * Callees:
 *     Bulk_MapTransfers
 */

__int64 __fastcall Bulk_CommonBufferCallback(__int64 a1)
{
  ++*(_DWORD *)(a1 + 340);
  return Bulk_MapTransfers((volatile signed __int32 *)a1);
}
