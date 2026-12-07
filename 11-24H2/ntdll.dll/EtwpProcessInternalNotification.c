/*
 * XREFs of EtwpProcessInternalNotification
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpProcessNotification
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EtwpProcessInternalNotification(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 48))(a2, *(_QWORD *)(a1 + 56));
}
