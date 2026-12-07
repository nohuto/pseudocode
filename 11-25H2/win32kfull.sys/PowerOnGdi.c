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

__int64 __fastcall PowerOnGdi(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // esi
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int CursorSuppressionConfig; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax

  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = 0;
  if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL)) )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v8, v7);
    DrvDxgkLogCodePointPacket(11LL, 0LL, *(unsigned int *)(UserGdiSessionState + 16), 0LL);
    EtwTracePowerOnGdiBegin(a3);
    *(_DWORD *)(W32GetUserGdiSessionState(v12, v11) + 28) = 1;
    SafeEnableMDEV(2LL);
    v15 = W32GetUserSessionState(v14, v13);
    DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 16LL), 1LL);
    DispBrokerAsyncSessionStateChanged(a1);
    xxxUserResetDisplayDevice(v17, v16);
    if ( v4 )
    {
      ProcessDelayedSdc(a1, v7);
    }
  }
  v18 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37532);
  v21 = W32GetUserSessionState(v20, v19);
  v23 = (unsigned int)(*(_DWORD *)(v21 + 37532) - 1);
  if ( *(_DWORD *)(v21 + 37532) == 1 )
  {
    goto LABEL_14;
  }
  v23 = (unsigned int)(*(_DWORD *)(v21 + 37532) - 2);
  if ( *(_DWORD *)(v21 + 37532) == 2 )
  {
    goto LABEL_14;
  }
  v23 = (unsigned int)(*(_DWORD *)(v21 + 37532) - 3);
  if ( *(_DWORD *)(v21 + 37532) == 3 )
  {
    goto LABEL_14;
  }
  v23 = (unsigned int)(*(_DWORD *)(v21 + 37532) - 4);
  if ( *(_DWORD *)(v21 + 37532) == 4 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v21 + 37532) == 5
    || *(_DWORD *)(v21 + 37532) == 6
    || (v24 = (unsigned int)(*(_DWORD *)(v21 + 37532) - 8), *(_DWORD *)(v21 + 37532) == 8) )
  {
    zzzEnableDwmPointerSupport(0LL, 1LL);
    v32 = W32GetUserSessionState(v31, v30);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v32 + 37496), 1u);
LABEL_14:
    *(_DWORD *)(W32GetUserSessionState(v22, v23) + 37532) = 2;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v21 + 37532) == 9 )
  {
    CursorSuppressionConfig = ReadCursorSuppressionConfig();
    *(_DWORD *)(W32GetUserSessionState(v27, v26) + 37532) = CursorSuppressionConfig;
    LOBYTE(v9) = *(_DWORD *)(W32GetUserSessionState(v29, v28) + 37532) == 0;
    SetPointerMetaVisibility(v9);
  }
LABEL_15:
  v33 = W32GetUserSessionState(v22, v24);
  InputTraceLogging::Cursor::SetCursorSuppression(v18, 2LL, *(_DWORD *)(v33 + 37532));
  return EtwTracePowerOnGdiEnd(a3);
}
