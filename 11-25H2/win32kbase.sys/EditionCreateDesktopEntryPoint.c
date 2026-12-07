/*
 * XREFs of EditionCreateDesktopEntryPoint
 * Callers:
 *     ApiSetEditionCreateDesktopEntryPoint
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionCreateDesktopEntryPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6))(__int64, __int64, __int64, _QWORD, int, int)
{
  unsigned int v6; // ebx
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD, int, int); // rax

  v6 = a4;
  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                 a1,
                                                                                                 a2,
                                                                                                 a3,
                                                                                                 a4)
                                                                                             + 48)
                                                                                 + 616LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int))result(a1, a2, a3, v6, a5, a6);
  }
  return result;
}
