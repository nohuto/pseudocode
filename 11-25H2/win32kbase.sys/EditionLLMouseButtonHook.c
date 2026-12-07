/*
 * XREFs of EditionLLMouseButtonHook
 * Callers:
 *     ApiSetEditionLLMouseButtonHook
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionLLMouseButtonHook(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5))(__int64, __int64, _QWORD, __int128 *, int)
{
  unsigned int v6; // edi
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int128 *, int); // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                               a1,
                                                                                               a2,
                                                                                               a3,
                                                                                               a4)
                                                                                           + 48)
                                                                               + 4792LL);
  if ( result )
  {
    v10 = *a4;
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int128 *, int))result(a1, a2, v6, &v10, a5);
  }
  return result;
}
