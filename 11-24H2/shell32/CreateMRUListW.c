/*
 * XREFs of CreateMRUListW @ 0x180163498
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180163300 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18022DBD8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180742A70;
  if ( qword_180742A70 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A70, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_180742A70;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
