/*
 * XREFs of CreateMRUListW @ 0x18015CC78
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18015CAE0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18022A618 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18075DB48;
  if ( qword_18075DB48 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB48, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_18075DB48;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
