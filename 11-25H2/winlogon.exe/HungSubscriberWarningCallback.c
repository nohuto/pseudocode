/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z
 *     NotifyReportEvent
 *     WPP_SF_
 *     WPP_SF_SSl
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE Instance, int *Context, PTP_TIMER Timer)
{
  __int64 v4; // r8
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rax
  const BYTE *v7; // rcx
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  Context[19] = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)Context, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 1) != 0 && v5->Level >= 3u )
    {
      v8 = 60;
      WPP_SF_SSl(v5->Logger, 0xBu, v4, *((const char **)Context + 7), (const char *)(&off_1400B20D0)[Context[12]], v8);
    }
  }
  v6 = Context[12];
  v7 = (const BYTE *)*((_QWORD *)Context + 7);
  v9 = 60;
  WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
    v7,
    (const BYTE **)&(&off_1400B20D0)[v6],
    &v9);
  NotifyReportEvent(2u, 0x80001775, 4u, &v10, 2u, *((_QWORD *)Context + 7), (&off_1400B20D0)[Context[12]]);
}
