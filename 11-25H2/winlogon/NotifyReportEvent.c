/*
 * XREFs of NotifyReportEvent @ 0x140028D64
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140036B30 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400A1570 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UmsReportApplicationEvent @ 0x140029698 (UmsReportApplicationEvent.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

__int64 __fastcall NotifyReportEvent(unsigned __int16 a1, unsigned int a2, DWORD a3, void *a4, unsigned int a5)
{
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  LPCWSTR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rax
  DWORD LastError; // ebx
  LPCWSTR v17[8]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v10 = a5;
  if ( a5 > 8 )
  {
    v10 = 8;
    a5 = 8;
  }
  if ( v10 )
  {
    v11 = &a5;
    v12 = v17;
    v9 = v10;
    do
    {
      v11 += 2;
      *v12++ = *(LPCWSTR *)v11;
      --v9;
    }
    while ( v9 );
  }
  v13 = (int)hEventLog;
  if ( hEventLog
    || (v14 = (const WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), v13 = (int)v14, (hEventLog = v14) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a1, v9, a2, a5, a3, v17, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, a2);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        LastError);
    }
  }
  return LastError;
}
