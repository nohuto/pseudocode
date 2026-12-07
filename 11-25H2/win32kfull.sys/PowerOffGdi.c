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

__int64 __fastcall PowerOffGdi(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int CursorSuppressionConfig; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int MDEVPowerState; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 result; // rax
  struct tagWND *v32; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 37532);
  v9 = W32GetUserSessionState(v8, v7);
  switch ( *(_DWORD *)(v9 + 37532) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      goto LABEL_11;
    case 5:
    case 6:
    case 8:
      zzzEnableDwmPointerSupport(0LL, 1LL);
      v20 = W32GetUserSessionState(v19, v18);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v20 + 37496), 1u);
LABEL_11:
      *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37532) = 2;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v14, v13) + 37532) = CursorSuppressionConfig;
      v17 = W32GetUserSessionState(v16, v15);
      SetPointerMetaVisibility(*(_DWORD *)(v17 + 37532) == 0);
      break;
  }
  v21 = W32GetUserSessionState(v11, v10);
  InputTraceLogging::Cursor::SetCursorSuppression(v6, 2LL, *(_DWORD *)(v21 + 37532));
  v24 = W32GetUserSessionState(v23, v22);
  MDEVPowerState = DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 16LL));
  if ( MDEVPowerState )
  {
    SafeDisableMDEV(2LL);
    DestroyMonitorDCs();
    *(_DWORD *)(W32GetUserGdiSessionState(v27, v26) + 28) = 0;
  }
  DrvDxgkLogCodePointPacket(12LL, *(_DWORD *)(UserSessionState + 3020) == 5, 0LL, 0LL);
  v30 = W32GetUserSessionState(v29, v28);
  DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v30 + 44480) + 16LL), 0LL);
  result = DispBrokerAsyncSessionStateChanged(a1);
  if ( MDEVPowerState )
  {
    if ( *(_DWORD *)(UserSessionState + 3020) == 5 )
    {
      result = *((_QWORD *)PtiCurrent() + 62);
      if ( result )
      {
        result = *(_QWORD *)(result + 8);
        if ( result )
        {
          v32 = *(struct tagWND **)(result + 168);
          if ( v32 )
          {
            return PostMessage(v32, 0x218u, 12LL, 0LL);
          }
        }
      }
    }
  }
  return result;
}
