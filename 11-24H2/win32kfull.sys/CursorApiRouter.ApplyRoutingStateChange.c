/*
 * XREFs of ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::ApplyRoutingStateChange(unsigned int *a1, unsigned int *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  CursorApiRouter *v10; // rcx
  CursorApiRouter *v11; // rcx
  CursorApiRouter *v12; // rcx
  unsigned __int8 v13; // di
  __int64 v14; // rcx
  bool v15; // bl
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode();
    v6 = a1[3];
    v9 = (void *)ReferenceDwmApiPort(v8, v7);
    if ( (int)DwmAsyncChangeCursorSynchronization(v9, v6) < 0 )
    {
      v18 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 677);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v18, (__int64)a2);
    v10 = (CursorApiRouter *)(a2[1] - 1);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists(v10);
        GreSetPointer(0LL, *a1, 0, 0);
        if ( a3 != 1 )
        {
          CursorApiRouter::DwmMovePointer((__int64)a1, a1[8], a1[9], 1, 1, 0, 0LL);
        }
      }
    }
    else if ( a2[1] == 2 && *a2 == 1 )
    {
      *((_BYTE *)a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v10, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v11) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v12);
      }
      if ( a3 != 1 )
      {
        GreMovePointer(*((_QWORD *)a1 + 3), a1[8], a1[9], 1);
      }
    }
    if ( (_BYTE)v18 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v13 = IsInputProcessingActivated();
    v15 = IsRemoteConnection(v14);
    LOBYTE(v17) = *(_DWORD *)(W32GetUserSessionState(v16) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(a3 == 0, *a2, a2[1], v17, v15, v13);
  }
}
