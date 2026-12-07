/*
 * XREFs of EditionUpdateSASModifiers
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionUpdateSASModifiers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, __int64, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // di
  char v6; // si
  unsigned int v7; // ebp
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, _QWORD); // rax
  __int64 v9; // rdx

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     a1,
                                                                                     a2,
                                                                                     a3,
                                                                                     a4)
                                                                                 + 48)
                                                                     + 5920LL);
  if ( result )
  {
    LOBYTE(v9) = v6;
    return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(v7, v9, v5, v4);
  }
  return result;
}
