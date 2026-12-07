/*
 * XREFs of EditionLLMouseWheelHook
 * Callers:
 *     ApiSetEditionLLMouseWheelHook
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionLLMouseWheelHook(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4))(__int64, _QWORD, __int128 *, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 (__fastcall *result)(__int64, _QWORD, __int128 *, _QWORD); // rax
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  v6 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                         a1,
                                                                                         a2,
                                                                                         a3,
                                                                                         a4)
                                                                                     + 48)
                                                                         + 4776LL);
  if ( result )
  {
    v9 = *a3;
    return (__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))result(a1, v6, &v9, v4);
  }
  return result;
}
