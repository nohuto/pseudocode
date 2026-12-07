/*
 * XREFs of PointerInfoCopyOutHelperInternal
 * Callers:
 *     ApiSetPointerInfoCopyOutHelperInternal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall PointerInfoCopyOutHelperInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, __int64, __int64, _QWORD, int, __int64)
{
  unsigned int v6; // edi
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD, int, __int64); // rax

  v6 = a4;
  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     a3,
                                                                                                     a4)
                                                                                                 + 48)
                                                                                     + 6520LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, __int64))result(a1, a2, a3, v6, a5, a6);
  }
  return result;
}
