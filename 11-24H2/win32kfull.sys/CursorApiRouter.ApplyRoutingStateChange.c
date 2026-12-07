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

void __fastcall CursorApiRouter::ApplyRoutingStateChange(unsigned int *a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  CursorApiRouter *v11; // rcx
  CursorApiRouter *v12; // rcx
  CursorApiRouter *v13; // rcx
  unsigned __int8 v14; // di
  __int64 v15; // rcx
  bool v16; // bl
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = a3;
  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode((int)a1[3] >= 1, (__int64)a2, a3, a4);
    v7 = a1[3];
    v10 = (void *)ReferenceDwmApiPort(v9, v8);
    if ( (int)DwmAsyncChangeCursorSynchronization(v10, v7) < 0 )
    {
      v19 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 677);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v19, (__int64)a2);
    v11 = (CursorApiRouter *)(a2[1] - 1);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists(v11);
        GreSetPointer(0LL, *a1, 0, 0);
        if ( v4 != 1 )
        {
          CursorApiRouter::DwmMovePointer((__int64)a1, a1[8], a1[9], 1, 1, 0, 0LL);
        }
      }
    }
    else if ( a2[1] == 2 && *a2 == 1 )
    {
      *((_BYTE *)a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v11, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v12) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v13);
      }
      if ( v4 != 1 )
      {
        GreMovePointer(*((_QWORD *)a1 + 3), a1[8], a1[9], 1);
      }
    }
    if ( (_BYTE)v19 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v14 = IsInputProcessingActivated();
    v16 = IsRemoteConnection(v15);
    LOBYTE(v18) = *(_DWORD *)(W32GetUserSessionState(v17) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(v4 == 0, *a2, a2[1], v18, v16, v14);
  }
}
