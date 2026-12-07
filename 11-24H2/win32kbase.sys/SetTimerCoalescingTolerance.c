/*
 * XREFs of SetTimerCoalescingTolerance
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall SetTimerCoalescingTolerance(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(_QWORD)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *result)(_QWORD); // rax

  v4 = a1;
  result = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2184LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD))result(v4);
  }
  return result;
}
