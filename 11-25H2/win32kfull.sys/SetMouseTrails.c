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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _BOOL8 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx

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
    if ( !IsRemoteConnection(v9, v8) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 17328);
      v16 = *(_DWORD *)(W32GetUserSessionState(v14, v13) + 17320) != 0;
      if ( v16 != (v12 != 0) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v16, v15) + 17320) )
        {
          v19 = W32GetUserSessionState(v18, v17);
          PostMessage(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v19 + 56048) + 512LL) + 24LL), 0x401u, 0LL, 0LL);
        }
        else
        {
          v20 = W32GetUserSessionState(v18, v17);
          FindTimer(0LL, *(_QWORD *)(v20 + 17328), 4u, 1, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v22, v21) + 17328) = 0LL;
        }
      }
    }
  }
}
