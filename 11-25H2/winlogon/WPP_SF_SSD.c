/*
 * XREFs of WPP_SF_SSD @ 0x140032730
 * Callers:
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140029CF0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14005A514 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14005FEF0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009D6B4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r11
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  bool v10; // zf

  v5 = a5;
  v6 = 10LL;
  v8 = -1LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
      v10 = *(_WORD *)&a5[2 * v9++ + 2] == 0;
    while ( !v10 );
  }
  if ( !a5 )
    v5 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      v10 = *(_WORD *)&a4[2 * v8++ + 2] == 0;
    while ( !v10 );
    v6 = 2 * v8 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v6, v5);
}
