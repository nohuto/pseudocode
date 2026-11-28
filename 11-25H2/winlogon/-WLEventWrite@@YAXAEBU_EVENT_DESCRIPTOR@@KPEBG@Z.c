/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x140030B50
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14005FEF0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z @ 0x1400A168C (-LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v3 = (const unsigned __int16 *)&unk_1400B9E5C;
  if ( a3 )
    v3 = a3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    v7[1] = 4LL;
    v7[0] = &v10;
    v5 = -1LL;
    v7[2] = v3;
    while ( v3[++v5] != 0 )
      ;
    v9 = 0;
    v8 = 2 * v5 + 2;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
}
