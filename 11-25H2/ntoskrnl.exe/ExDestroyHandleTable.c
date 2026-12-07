/*
 * XREFs of ExDestroyHandleTable
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     ObInitProcess
 *     ObKillProcess
 *     RtlDestroyAtomTable
 * Callees:
 *     ExpFreeHandleTable
 *     ExpRemoveHandleTable
 */

void __fastcall ExDestroyHandleTable(_QWORD *P)
{
  ExpRemoveHandleTable((__int64)P);
  ExpFreeHandleTable(P);
}
