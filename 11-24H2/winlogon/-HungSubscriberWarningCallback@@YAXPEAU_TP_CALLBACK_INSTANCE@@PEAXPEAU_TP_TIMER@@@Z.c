/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400A1AB0
 * Callers:
 *     <none>
 * Callees:
 *     NotifyReportEvent @ 0x140028D64 (NotifyReportEvent.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x1400A171C (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A1C24 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WPP_SF_SSl @ 0x1400A2114 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  CUser *v5; // rcx
  __int64 v6; // rax
  const BYTE *v7; // rcx
  int v8; // [rsp+58h] [rbp+10h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  a2[19] = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a2, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)(&off_1400B30D0)[a2[12]], 60);
  }
  v6 = a2[12];
  v7 = (const BYTE *)*((_QWORD *)a2 + 7);
  v8 = 60;
  WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
    v7,
    (const BYTE **)&(&off_1400B30D0)[v6],
    &v8);
  NotifyReportEvent(2u, 0x80001775, 4u, &v9, 2u);
}
