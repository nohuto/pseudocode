/*
 * XREFs of NtfsAddToWorkque @ 0x14000D610
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, unsigned __int64 Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
