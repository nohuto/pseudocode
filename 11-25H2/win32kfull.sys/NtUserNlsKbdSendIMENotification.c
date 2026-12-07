/*
 * XREFs of NtUserNlsKbdSendIMENotification
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserNlsKbdSendIMENotification(ULONG ImeOpen, ULONG ImeConversion)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = (unsigned __int8)NlsKbdSendIMENotification(ImeOpen, ImeConversion);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
