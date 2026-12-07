/*
 * XREFs of FadeDesktop
 * Callers:
 *     PowerOffMonitor
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall FadeDesktop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, __int64, __int64, _QWORD)
{
  unsigned int v5; // edi
  __int64 (__fastcall *result)(_QWORD, __int64, __int64, _QWORD); // rax

  v5 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                      a1,
                                                                                      a2,
                                                                                      a3,
                                                                                      a4)
                                                                                  + 48)
                                                                      + 2296LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))result(v5, a2, 167LL, 0LL);
  }
  return result;
}
