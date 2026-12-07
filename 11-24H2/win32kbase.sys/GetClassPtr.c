/*
 * XREFs of GetClassPtr
 * Callers:
 *     HMChangeOwnerThreadWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GetClassPtr(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(_QWORD, __int64, __int64)
{
  unsigned __int16 v6; // si
  __int64 (__fastcall *result)(_QWORD, __int64, __int64); // rax

  v6 = a1;
  result = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                                          + 48)
                                                              + 2992LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64, __int64))result(v6, a2, a3);
  }
  return result;
}
