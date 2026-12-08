/*
 * XREFs of NtfsAddToWorkque
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, __int64 Context2)
{
  NtfsAddToWorkqueInternal(Context1, (PIRP)Context2, 1, 1);
}
