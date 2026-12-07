/*
 * XREFs of EditionDoHotKeys
 * Callers:
 *     ApiSetEditionDoHotKeys
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionDoHotKeys(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6))(__int64, __int64, _QWORD, _QWORD, __int64, __int64)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  char v8; // si
  char v9; // bp
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD, __int64, __int64); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48)
                                                                                        + 5776LL);
  if ( result )
  {
    LOBYTE(v11) = v8;
    LOBYTE(v12) = v9;
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, __int64))result(v12, v11, v7, v6, a5, a6);
  }
  return result;
}
