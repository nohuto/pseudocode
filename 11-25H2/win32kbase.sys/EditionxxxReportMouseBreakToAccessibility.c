/*
 * XREFs of EditionxxxReportMouseBreakToAccessibility
 * Callers:
 *     ApiSetEditionxxxReportMouseBreakToAccessibility
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionxxxReportMouseBreakToAccessibility(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4))(_QWORD, __int128 *, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 (__fastcall *result)(_QWORD, __int128 *, _QWORD); // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3;
  v6 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                a1,
                                                                                a2,
                                                                                a3,
                                                                                a4)
                                                                            + 48)
                                                                + 6808LL);
  if ( result )
  {
    v8 = *a2;
    return (__int64 (__fastcall *)(_QWORD, __int128 *, _QWORD))result(v6, &v8, v4);
  }
  return result;
}
