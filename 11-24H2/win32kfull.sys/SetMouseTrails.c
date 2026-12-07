/*
 * XREFs of SetMouseTrails
 * Callers:
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     _PostMessage
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     IsRemoteConnection
 *     SetPointer
 */

void __fastcall SetMouseTrails(int a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  _BOOL8 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  CursorApiRouter *v15; // rcx
  CursorApiRouter *v16; // rcx

  v2 = a1 - 1;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    W32GetUserSessionState(v3);
    SetPointer(0LL);
    if ( !a1 )
    {
      v2 = 0;
    }
    *(_DWORD *)(W32GetUserSessionState(v14) + 17320) = v2;
    SetPointer(1LL);
    if ( CursorApiRouter::IsGreTrailsTimerNeeded(v15) )
    {
      CursorApiRouter::EnsureGreTrailsTimer(v16);
    }
    else
    {
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v16);
    }
  }
  else
  {
    SetPointer(0LL);
    if ( !a1 )
    {
      v2 = 0;
    }
    *(_DWORD *)(W32GetUserSessionState(v4) + 17320) = v2;
    SetPointer(1LL);
    if ( !IsRemoteConnection(v5) )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 17328);
      v9 = *(_DWORD *)(W32GetUserSessionState(v8) + 17320) != 0;
      if ( v9 != (v7 != 0) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v9) + 17320) )
        {
          UserSessionState = W32GetUserSessionState(v10);
          PostMessage(
            *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 56048) + 512LL) + 24LL),
            0x401u,
            0LL,
            0LL);
        }
        else
        {
          v12 = W32GetUserSessionState(v10);
          FindTimer(0LL, *(_QWORD *)(v12 + 17328), 4u, 1, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v13) + 17328) = 0LL;
        }
      }
    }
  }
}
