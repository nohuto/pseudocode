/*
 * XREFs of PowerOffGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _PostMessage
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall PowerOffGdi(__int64 a1)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int CursorSuppressionConfig; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int MDEVPowerState; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagWND *v25; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v4 = *(_DWORD *)(W32GetUserSessionState(v3) + 37532);
  v6 = W32GetUserSessionState(v5);
  switch ( *(_DWORD *)(v6 + 37532) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      goto LABEL_11;
    case 5:
    case 6:
    case 8:
      zzzEnableDwmPointerSupport(0LL, 1);
      v13 = W32GetUserSessionState(v12);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v13 + 37496), 1u);
LABEL_11:
      *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 2;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v9) + 37532) = CursorSuppressionConfig;
      v11 = W32GetUserSessionState(v10);
      SetPointerMetaVisibility(*(_DWORD *)(v11 + 37532) == 0);
      break;
  }
  v14 = W32GetUserSessionState(v7);
  InputTraceLogging::Cursor::SetCursorSuppression(v4, 2LL, *(_DWORD *)(v14 + 37532));
  v16 = W32GetUserSessionState(v15);
  MDEVPowerState = DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 16LL));
  if ( MDEVPowerState )
  {
    SafeDisableMDEV(2LL);
    DestroyMonitorDCs();
    *(_DWORD *)(W32GetUserGdiSessionState(v19, v18) + 28) = 0;
  }
  DrvDxgkLogCodePointPacket(12LL, *(_DWORD *)(UserSessionState + 3020) == 5, 0LL, 0LL);
  v21 = W32GetUserSessionState(v20);
  DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 16LL), 0LL);
  result = DispBrokerAsyncSessionStateChanged(a1);
  if ( MDEVPowerState )
  {
    if ( *(_DWORD *)(UserSessionState + 3020) == 5 )
    {
      result = *((_QWORD *)PtiCurrent(v24, v23) + 62);
      if ( result )
      {
        result = *(_QWORD *)(result + 8);
        if ( result )
        {
          v25 = *(struct tagWND **)(result + 168);
          if ( v25 )
          {
            return PostMessage(v25, 0x218u, 12LL, 0LL);
          }
        }
      }
    }
  }
  return result;
}
