/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v5; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v3 = (const unsigned __int16 *)&unk_1400BAE7C;
  if ( a3 )
  {
    v3 = a3;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v11;
    v5 = -1LL;
    v8 = v3;
    while ( v3[++v5] != 0 )
    {
      ;
    }
    v10 = 0;
    v9 = 2 * v5 + 2;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, &UserData);
  }
}
