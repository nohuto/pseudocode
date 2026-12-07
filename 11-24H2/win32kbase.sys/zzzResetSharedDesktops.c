/*
 * XREFs of zzzResetSharedDesktops
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall zzzResetSharedDesktops(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD, _QWORD); // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     a1,
                                                                                     a2,
                                                                                     a3,
                                                                                     a4)
                                                                                 + 48)
                                                                     + 3728LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))result(a1, v6, v5, v4);
  }
  return result;
}
