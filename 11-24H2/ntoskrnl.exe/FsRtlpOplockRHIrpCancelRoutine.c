/*
 * XREFs of FsRtlpOplockRHIrpCancelRoutine
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpCancelOplockRHIrp
 */

void __fastcall FsRtlpOplockRHIrpCancelRoutine(__int64 a1, __int64 a2)
{
  FsRtlpCancelOplockRHIrp(a2, 0, 1);
}
