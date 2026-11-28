/*
 * XREFs of FreeMRUList @ 0x1801C8C14
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801BFB70 (--1CACLMRU@@AEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18075DB40;
  if ( qword_18075DB40 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB40, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_18075DB40;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
