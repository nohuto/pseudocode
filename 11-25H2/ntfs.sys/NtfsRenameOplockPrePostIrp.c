/*
 * XREFs of NtfsRenameOplockPrePostIrp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp
 *     NtfsRenameCleanup
 */

void __fastcall NtfsRenameOplockPrePostIrp(__int64 *a1, PIRP a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8

  v2 = (_QWORD *)a1[1];
  a1[1] = 0LL;
  v4 = *a1;
  NtfsRenameCleanup((__int64)v2);
  NtfsPrePostIrp(v4, a2, v5);
  *v2 = 0LL;
}
