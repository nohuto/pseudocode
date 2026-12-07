/*
 * XREFs of EditionActivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 EditionActivateMitInput()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    v1 = AddThreadWakeEventDispatcherToIOCP();
    if ( v1 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    AddThreadWakeEventDispatcherToIOCP();
  }
  UserSessionState = W32GetUserSessionState(v0);
  v1 = InitializeSensorExplicitly(2LL, *(_QWORD *)(UserSessionState + 20400));
LABEL_6:
  if ( v1 >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v0) + 19936) = 1;
    *(_DWORD *)(W32GetUserSessionState(v3) + 19960) = 0;
    _InterlockedAnd((volatile signed __int32 *)(W32GetUserSessionState(v4) + 19920), 0xFFFFFFFE);
    v6 = W32GetUserSessionState(v5);
    CursorApiRouter::RefreshRoutingState(*(CursorApiRouter **)(v6 + 37496));
    v8 = W32GetUserSessionState(v7);
    CursorApiRouter::ForceResendCursorState(*(CursorApiRouter **)(v8 + 37496));
  }
  return v1 >= 0;
}
