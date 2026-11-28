/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x14003BA60
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z @ 0x1400A168C (-LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(const struct _EVENT_DESCRIPTOR *a1, int a2, int a3, const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+48h] [rbp-18h]
  int v8; // [rsp+4Ch] [rbp-14h]
  int v9; // [rsp+78h] [rbp+18h] BYREF
  int v10; // [rsp+80h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v4 = (const unsigned __int16 *)&unk_1400B9E5C;
  if ( a4 )
    v4 = a4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed) )
  {
    v6[1] = 4LL;
    v6[0] = &v9;
    v6[2] = &v10;
    v5 = -1LL;
    v6[3] = 4LL;
    v6[4] = v4;
    do
      ++v5;
    while ( v4[v5] );
    v7 = 2 * v5 + 2;
    v8 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
}
