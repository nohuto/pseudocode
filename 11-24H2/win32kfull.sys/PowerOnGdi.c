/*
 * XREFs of PowerOnGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     ProcessDelayedSdc
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     xxxUserResetDisplayDevice
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall PowerOnGdi(__int64 a1, int a2, unsigned int a3)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int CursorSuppressionConfig; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax

  UserSessionState = W32GetUserSessionState(a1);
  v9 = 0;
  if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL)) )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v8, v7);
    DrvDxgkLogCodePointPacket(11LL, 0LL, *(unsigned int *)(UserGdiSessionState + 16), 0LL);
    EtwTracePowerOnGdiBegin(a3);
    *(_DWORD *)(W32GetUserGdiSessionState(v12, v11) + 28) = 1;
    SafeEnableMDEV(2LL);
    v14 = W32GetUserSessionState(v13);
    DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v14 + 44480) + 16LL), 1LL);
    DispBrokerAsyncSessionStateChanged(a1);
    xxxUserResetDisplayDevice(v15);
    if ( a2 )
    {
      ProcessDelayedSdc(a1, v16);
    }
  }
  v17 = *(_DWORD *)(W32GetUserSessionState(v8) + 37532);
  v19 = W32GetUserSessionState(v18);
  switch ( *(_DWORD *)(v19 + 37532) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      goto LABEL_14;
    case 5:
    case 6:
    case 8:
      zzzEnableDwmPointerSupport(0LL, 1);
      v25 = W32GetUserSessionState(v24);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v25 + 37496), 1u);
LABEL_14:
      *(_DWORD *)(W32GetUserSessionState(v20) + 37532) = 2;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v22) + 37532) = CursorSuppressionConfig;
      LOBYTE(v9) = *(_DWORD *)(W32GetUserSessionState(v23) + 37532) == 0;
      SetPointerMetaVisibility(v9);
      break;
  }
  v26 = W32GetUserSessionState(v20);
  InputTraceLogging::Cursor::SetCursorSuppression(v17, 2LL, *(_DWORD *)(v26 + 37532));
  return EtwTracePowerOnGdiEnd(a3);
}
