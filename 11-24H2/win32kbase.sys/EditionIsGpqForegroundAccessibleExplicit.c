/*
 * XREFs of EditionIsGpqForegroundAccessibleExplicit
 * Callers:
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall EditionIsGpqForegroundAccessibleExplicit(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4))(_QWORD, __int64, __int64 *, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v7; // ebp
  __int64 (__fastcall *result)(_QWORD, __int64, __int64 *, _QWORD); // rax
  __int64 v9; // xmm0_8
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]

  v4 = a4;
  v7 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                        a1,
                                                                                        a2,
                                                                                        a3,
                                                                                        a4)
                                                                                    + 48)
                                                                        + 5160LL);
  if ( result )
  {
    v9 = *a3;
    v11 = *((_DWORD *)a3 + 2);
    v10 = v9;
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64 *, _QWORD))result(v7, a2, &v10, v4);
  }
  return result;
}
