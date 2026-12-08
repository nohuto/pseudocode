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
 *     ?HideCursorOnDesktop@CursorApiRouter@@AEAAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::ApplyRoutingStateChange(__int64 a1, unsigned int *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  CursorApiRouter *v11; // rcx
  __int64 v12; // rdx
  CursorApiRouter *v13; // rcx
  unsigned __int8 v14; // di
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // bl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode();
    v6 = *(_DWORD *)(a1 + 12);
    v9 = (void *)ReferenceDwmApiPort(v8, v7);
    if ( (int)DwmAsyncChangeCursorSynchronization(v9, v6) < 0 )
    {
      v21 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 701);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v21);
    v11 = (CursorApiRouter *)(a2[1] - 1);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists(v11);
        GreSetPointer(0LL, *(_DWORD *)a1, 0, 0);
        if ( a3 != 1 )
        {
          CursorApiRouter::DwmMovePointer(a1, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36), 1, 1, 0, 0LL);
        }
      }
    }
    else if ( a2[1] == 2 && *a2 == 1 )
    {
      CursorApiRouter::HideCursorOnDesktop((CursorApiRouter *)a1);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v13, v12) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v11, v10);
      }
      if ( a3 != 1 )
      {
        GreMovePointer(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 32), *(_DWORD *)(a1 + 36), 1);
      }
    }
    if ( (_BYTE)v21 )
    {
      UserSessionSwitchLeaveCrit(v11, v10);
    }
    v14 = IsInputProcessingActivated();
    v17 = IsRemoteConnection(v16, v15);
    LOBYTE(v20) = *(_DWORD *)(W32GetUserSessionState(v19, v18) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(a3 == 0, *a2, a2[1], v20, v17, v14);
  }
}
