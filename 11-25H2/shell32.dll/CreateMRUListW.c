/*
 * XREFs of CreateMRUListW
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18075DB48;
  if ( qword_18075DB48 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB48, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_18075DB48;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
