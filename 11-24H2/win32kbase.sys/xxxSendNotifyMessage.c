/*
 * XREFs of xxxSendNotifyMessage
 * Callers:
 *     UserNotifyUniversalScaleFactorChanged
 *     xxxSetSysColors
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall xxxSendNotifyMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, _QWORD, int)
{
  unsigned int v5; // edi
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, _QWORD, int); // rax

  v5 = a2;
  result = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                           a1,
                                                                                           a2,
                                                                                           a3,
                                                                                           a4)
                                                                                       + 48)
                                                                           + 3616LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int))result(-1LL, v5, a3, 0LL, 1);
  }
  return result;
}
