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

void __fastcall CursorApiRouter::ApplyRoutingStateChange(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  CursorApiRouter *v12; // rcx
  __int64 v13; // rdx
  CursorApiRouter *v14; // rcx
  unsigned __int8 v15; // di
  bool v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // [rsp+68h] [rbp+10h] BYREF

  v4 = a3;
  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*(_DWORD *)(a1 + 12) >= 1, (__int64)a2, a3, a4);
    v7 = *(_DWORD *)(a1 + 12);
    v10 = (void *)ReferenceDwmApiPort(v9, v8);
    if ( (int)DwmAsyncChangeCursorSynchronization(v10, v7) < 0 )
    {
      v20 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 701);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v20, (__int64)a2);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists((CursorApiRouter *)(a2[1] - 1), v11);
        GreSetPointer(0LL, *(_DWORD *)a1, 0, 0);
        if ( v4 != 1 )
        {
          CursorApiRouter::DwmMovePointer(a1, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36), 1, 1, 0, 0LL);
        }
      }
    }
    else if ( a2[1] == 2 && *a2 == 1 )
    {
      CursorApiRouter::HideCursorOnDesktop((CursorApiRouter *)a1);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v12) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v14, v13);
      }
      if ( v4 != 1 )
      {
        GreMovePointer(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 32), *(_DWORD *)(a1 + 36), 1);
      }
    }
    if ( (_BYTE)v20 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v15 = IsInputProcessingActivated();
    v16 = IsRemoteConnection();
    LOBYTE(v19) = *(_DWORD *)(W32GetUserSessionState(v18, v17) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(v4 == 0, *a2, a2[1], v19, v16, v15);
  }
}
