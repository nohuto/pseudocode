/*
 * XREFs of KeIsThreadedDpcThread
 * Callers:
 *     MiGroupZeroHugeRange
 * Callees:
 *     <none>
 */

bool __fastcall KeIsThreadedDpcThread(__int64 a1)
{
  return *(_QWORD *)(a1 + 1376) == (_QWORD)KiExecuteDpc;
}
