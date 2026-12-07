/*
 * XREFs of ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     NotifyReportEvent
 *     WPP_SF_SSl
 */

void __fastcall ResetHungSubscriberWarning(struct _NOTIFICATION_CLIENT_DEF *a1)
{
  _TP_TIMER *v2; // rcx
  DWORD v3; // edi
  __int64 v4; // r8
  DWORD v5; // [rsp+28h] [rbp-60h]
  int v6; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v7[20]; // [rsp+48h] [rbp-40h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 10), 1u);
  }
  if ( *((_DWORD *)a1 + 19) )
  {
    v6 = 0;
    v3 = (GetTickCount() - *((_DWORD *)a1 + 19)) / 0x3E8;
    RecordHungSubscribersIntoBlackbox(a1, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v5 = v3;
      WPP_SF_SSl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        v4,
        *((const char **)a1 + 7),
        (const char *)(&off_1400B20D0)[*((int *)a1 + 12)],
        v5);
    }
    v7[0] = 0;
    StringCchPrintfW(v7, 20LL, L"%ld", v3);
    NotifyReportEvent(2u, 0x80001776, 4u, &v6, 3u, *((_QWORD *)a1 + 7), v7, (&off_1400B20D0)[*((int *)a1 + 12)]);
  }
}
