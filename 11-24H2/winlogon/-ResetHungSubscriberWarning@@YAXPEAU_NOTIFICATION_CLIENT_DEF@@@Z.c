/*
 * XREFs of ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140036B30
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x140028D64 (NotifyReportEvent.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A1C24 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WPP_SF_SSl @ 0x1400A2114 (WPP_SF_SSl.c)
 */

void __fastcall ResetHungSubscriberWarning(struct _NOTIFICATION_CLIENT_DEF *a1)
{
  _TP_TIMER *v2; // rcx
  DWORD v3; // edi
  int v4; // r8d
  int v5; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v6[20]; // [rsp+48h] [rbp-40h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 10), 1u);
  }
  if ( *((_DWORD *)a1 + 19) )
  {
    v5 = 0;
    v3 = (GetTickCount() - *((_DWORD *)a1 + 19)) / 0x3E8;
    RecordHungSubscribersIntoBlackbox(a1, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_SSl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        v4,
        *((_QWORD *)a1 + 7),
        (__int64)(&off_1400B30D0)[*((int *)a1 + 12)],
        v3);
    }
    v6[0] = 0;
    StringCchPrintfW(v6, 20LL, L"%ld", v3);
    NotifyReportEvent(2u, 0x80001776, 4u, &v5, 3u);
  }
}
