/*
 * XREFs of xxxSendMessageBSM
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall xxxSendMessageBSM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5))(_QWORD, _QWORD, __int64, _QWORD, __int64, int)
{
  unsigned int v6; // edi
  __int64 (__fastcall *result)(_QWORD, _QWORD, __int64, _QWORD, __int64, int); // rax

  v6 = a2;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                   a1,
                                                                                                   a2,
                                                                                                   a3,
                                                                                                   a4)
                                                                                               + 48)
                                                                                   + 2168LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, int))result(0LL, v6, a3, 0LL, a5, 1);
  }
  return result;
}
