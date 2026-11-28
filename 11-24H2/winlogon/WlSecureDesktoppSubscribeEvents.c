/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x1400A2E80
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400A28F8 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400A3088 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // r15
  __int64 v4; // rsi
  NTSTATUS Event; // ebx
  __int64 i; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  RPC_STATUS v9; // r14d
  HANDLE *v10; // rdi
  _OWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  v3 = *(void **)(*(_QWORD *)(a1 + 264) + 32LL);
  v4 = 2LL;
  v12[0] = 0LL;
  while ( (unsigned int)v1 < 2 )
  {
    Event = NtCreateEvent((PHANDLE)v12 + v1, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0 )
    {
      *((_QWORD *)v12 + v1) = 0LL;
      goto LABEL_11;
    }
    v1 = (unsigned int)(v1 + 1);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
      return 0;
    v7 = *((_QWORD *)v12 + i);
    *((_QWORD *)v12 + i) = 0LL;
    v8 = a1 + 32LL * (unsigned int)i;
    *(_QWORD *)(v8 + 272) = v7;
    v9 = RpcServerSubscribeForNotification(
           v3,
           Notifications[i],
           RpcNotificationTypeEvent,
           (RPC_ASYNC_NOTIFICATION_INFO *)(v8 + 272));
    if ( v9 )
      break;
  }
  NtClose(*(HANDLE *)(v8 + 272));
  *(_QWORD *)(v8 + 272) = 0LL;
  Event = I_RpcMapWin32Status(v9);
  if ( Event >= 0 )
    return (unsigned int)Event;
LABEL_11:
  v10 = (HANDLE *)v12;
  do
  {
    if ( *v10 )
    {
      NtClose(*v10);
      *v10 = 0LL;
    }
    ++v10;
    --v4;
  }
  while ( v4 );
  WlSecureDesktoppUnsubscribeEvents(a1);
  return (unsigned int)Event;
}
