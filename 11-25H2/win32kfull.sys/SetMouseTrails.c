/*
 * XREFs of SetMouseTrails
 * Callers:
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     _PostMessage
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     IsRemoteConnection
 *     SetPointer
 */

void __fastcall SetMouseTrails(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _BOOL8 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    CursorApiRouter::SetMouseTrails(*(CursorApiRouter **)(UserSessionState + 37496), a1);
  }
  else
  {
    SetPointer(0LL);
    v7 = a1 - 1;
    if ( !a1 )
    {
      v7 = 0;
    }
    *(_DWORD *)(W32GetUserSessionState(v6, v5) + 17320) = v7;
    SetPointer(1LL);
    if ( !IsRemoteConnection() )
    {
      v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 17328);
      v14 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 17320) != 0;
      if ( v14 != (v10 != 0) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v14, v13) + 17320) )
        {
          v17 = W32GetUserSessionState(v16, v15);
          PostMessage(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v17 + 56048) + 512LL) + 24LL), 0x401u, 0LL, 0LL);
        }
        else
        {
          v18 = W32GetUserSessionState(v16, v15);
          FindTimer(0LL, *(_QWORD *)(v18 + 17328), 4u, 1, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v20, v19) + 17328) = 0LL;
        }
      }
    }
  }
}
