/*
 * XREFs of EditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     ApiSetEditionForegroundQAccessibleToMouseProducer
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionForegroundQAccessibleToMouseProducer(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64 *, __int64, _QWORD)
{
  unsigned int v4; // edi
  __int64 (__fastcall *result)(__int64 *, __int64, _QWORD); // rax
  __int64 v7; // xmm0_8
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v4 = a3;
  result = *(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                a1,
                                                                                a2,
                                                                                a3,
                                                                                a4)
                                                                            + 48)
                                                                + 4984LL);
  if ( result )
  {
    v7 = *a1;
    v9 = *((_DWORD *)a1 + 2);
    v8 = v7;
    return (__int64 (__fastcall *)(__int64 *, __int64, _QWORD))result(&v8, 1LL, v4);
  }
  return result;
}
