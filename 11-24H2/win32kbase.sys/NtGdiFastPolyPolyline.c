/*
 * XREFs of NtGdiFastPolyPolyline
 * Callers:
 *     NtGdiPolyPolyDraw
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall NtGdiFastPolyPolyline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, __int64, _QWORD)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD); // rax

  v4 = a4;
  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                       a1,
                                                                                       a2,
                                                                                       a3,
                                                                                       a4)
                                                                                   + 24)
                                                                       + 2208LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))result(a1, a2, a3, v4);
  }
  return result;
}
