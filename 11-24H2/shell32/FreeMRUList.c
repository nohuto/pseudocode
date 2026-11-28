/*
 * XREFs of FreeMRUList @ 0x1801CEB54
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801AF7E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801C5C60 (--1CACLMRU@@AEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6808 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180742A48;
  if ( qword_180742A48 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A48, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_180742A48;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
