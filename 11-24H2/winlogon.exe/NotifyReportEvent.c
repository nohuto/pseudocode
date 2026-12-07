/*
 * XREFs of NotifyReportEvent
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 *     NotifyLoadConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UmsReportApplicationEvent
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall NotifyReportEvent(WORD a1, DWORD a2, DWORD a3, void *a4, unsigned int a5)
{
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  LPCWSTR *v12; // rdx
  WCHAR *v13; // rcx
  unsigned int LastError; // ebx
  __int64 v16; // [rsp+20h] [rbp-A8h]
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
  v13 = (WCHAR *)hEventLog;
  if ( hEventLog || (v13 = (WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), (hEventLog = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a1, v9, a2, a5, a3, v17, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v16) = LastError;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x68u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        a2,
        v16);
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
