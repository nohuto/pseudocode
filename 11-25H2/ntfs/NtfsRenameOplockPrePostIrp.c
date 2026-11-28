/*
 * XREFs of NtfsRenameOplockPrePostIrp @ 0x1400D2CA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp @ 0x14000D920 (NtfsPrePostIrp.c)
 *     NtfsRenameCleanup @ 0x1401D2038 (NtfsRenameCleanup.c)
 */

void __fastcall NtfsRenameOplockPrePostIrp(_QWORD *Context, PIRP Irp)
{
  _QWORD *v2; // rdi
  _DWORD *v4; // rbx

  v2 = (_QWORD *)Context[1];
  Context[1] = 0LL;
  v4 = (_DWORD *)*Context;
  NtfsRenameCleanup(v2);
  NtfsPrePostIrp(v4, Irp);
  *v2 = 0LL;
}
