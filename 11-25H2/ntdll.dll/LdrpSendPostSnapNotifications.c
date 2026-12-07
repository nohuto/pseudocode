/*
 * XREFs of LdrpSendPostSnapNotifications
 * Callers:
 *     LdrpNotifyLoadOfGraph
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfDllLoadNotification
 *     LdrpCheckModule
 *     LdrpLogDllState
 *     LdrpSendDllNotifications
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     SbUpdateSwitchContextBasedOnDll
 */

__int64 __fastcall LdrpSendPostSnapNotifications(__int64 a1)
{
  int Notification; // r12d
  void (__fastcall *v3)(__int64); // rsi
  unsigned int NtGlobalFlag; // ebp
  _BOOL8 v5; // r15
  __int64 Cookie; // rdx
  __int64 v7; // rdi
  int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rcx

  Notification = 0;
  v3 = 0LL;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  v5 = g_pShimmedModuleList != 0LL;
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    Cookie = SharedUserData.Cookie;
    v3 = (void (__fastcall *)(__int64))(SharedUserData.Cookie ^ __ROR8__(
                                                                  g_pfnSE_DllLoaded,
                                                                  64 - (SharedUserData.Cookie & 0x3F)));
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 != a1 )
  {
    v8 = NtGlobalFlag & 0x100;
    do
    {
      v9 = v7 - 160;
      if ( v8 )
      {
        Notification = AVrfDllLoadNotification(v7 - 160);
        if ( Notification < 0 )
        {
          break;
        }
      }
      SbUpdateSwitchContextBasedOnDll(v7 - 160, Cookie, 0LL);
      if ( v3 && !g_ShimsLoading )
      {
        v3(v7 - 160);
        *(_BYTE *)(v9 + 105) |= 8u;
      }
      if ( !v5 )
      {
        LdrpCheckModule(*(wchar_t **)(v9 + 80));
      }
      LdrpSendDllNotifications(v7 - 160, 1u);
      v10 = *(_QWORD *)(v9 + 48);
      *(_DWORD *)(v9 + 104) |= 8u;
      LdrpLogDllState(v10, v9 + 72, 0x14ADu);
      v7 = *(_QWORD *)(v7 + 8);
    }
    while ( v7 != a1 );
  }
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  return (unsigned int)Notification;
}
