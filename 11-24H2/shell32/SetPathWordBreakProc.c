/*
 * XREFs of SetPathWordBreakProc @ 0x18057BDCC
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048B100 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall SetPathWordBreakProc(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_180742A00;
  if ( qword_180742A00 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A00, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_180742A00;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  return result;
}
