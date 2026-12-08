/*
 * XREFs of WmsgpSendPSPMessage
 * Callers:
 *     SendWinlogonPowerMessageWorker
 * Callees:
 *     __security_check_cookie
 *     ClientI_WMsgkSendPSPMessage
 *     memset
 */

RPC_STATUS __fastcall WmsgpSendPSPMessage(__int64 a1, int a2, __int128 *a3, RPC_STATUS *a4, __int64 a5)
{
  __int128 v8; // xmm6
  RPC_STATUS result; // eax
  NTSTATUS v10; // eax
  _KEVENT Event; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B8h] BYREF
  _RPC_ASYNC_STATE pAsync; // [rsp+60h] [rbp-A8h] BYREF

  v8 = *a3;
  memset(&pAsync, 0, sizeof(pAsync));
  memset(&Event, 0, sizeof(Event));
  result = RpcAsyncInitializeHandle(&pAsync, 0x58u);
  if ( !result )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    pAsync.UserInfo = 0LL;
    pAsync.NotificationType = RpcNotificationTypeEvent;
    pAsync.u.Event = &Event;
    v12 = v8;
    ClientI_WMsgkSendPSPMessage((__int64)&pAsync, a1, a2, &v12);
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL) )
    {
      if ( !RpcAsyncCancelCall(&pAsync, 1) )
      {
        v10 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        RtlNtStatusToDosError(v10);
      }
    }
    result = RpcAsyncCompleteCall(&pAsync, 0LL);
    *a4 = result;
  }
  return result;
}
