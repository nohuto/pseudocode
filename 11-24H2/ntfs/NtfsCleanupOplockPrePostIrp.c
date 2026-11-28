/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x140056B10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1400087E0 (NtfsPrePostIrpInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  NtfsReleaseVcb((__int64)Context, Context[12]);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
