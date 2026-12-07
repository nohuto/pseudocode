/*
 * XREFs of _COperationStatusTile::COperationStatusTile_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CEventSource@UIOperationStatusSink@@@@QEAA@XZ
 */

void __fastcall COperationStatusTile::COperationStatusTile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CEventSource<IOperationStatusSink>::~CEventSource<IOperationStatusSink>((_QWORD *)(*(_QWORD *)(a2 + 64) + 104LL));
}
