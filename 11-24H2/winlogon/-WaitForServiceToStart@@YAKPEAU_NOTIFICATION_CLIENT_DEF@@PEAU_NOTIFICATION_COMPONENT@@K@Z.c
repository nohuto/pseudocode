/*
 * XREFs of ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x1400A1F1C
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 */

__int64 __fastcall WaitForServiceToStart(struct _NOTIFICATION_CLIENT_DEF *a1, SC_HANDLE *a2, DWORD a3)
{
  DWORD dwNotificationStatus; // ebx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  pNotifyBuffer.dwVersion = 2;
  pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy;
  pNotifyBuffer.pContext = 0LL;
  dwNotificationStatus = NotifyServiceStatusChangeW(a2[73], 8u, &pNotifyBuffer);
  if ( !dwNotificationStatus )
  {
    if ( SleepEx(a3, 1) != 192 )
      dwNotificationStatus = 1053;
    if ( pNotifyBuffer.dwNotificationStatus )
      dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        dwNotificationStatus);
    }
  }
  return dwNotificationStatus;
}
