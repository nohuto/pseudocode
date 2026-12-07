/*
 * XREFs of EditionOpenInputDesktopEntryPoint
 * Callers:
 *     ApiSetEditionOpenInputDesktopEntryPoint
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionOpenInputDesktopEntryPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  v4 = a3;
  v5 = a2;
  v6 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                        + 48)
                                                            + 632LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result(v6, v5, v4);
  }
  return result;
}
