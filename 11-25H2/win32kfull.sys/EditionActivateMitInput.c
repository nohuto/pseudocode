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
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = AddThreadWakeEventDispatcherToIOCP();
    if ( v2 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    AddThreadWakeEventDispatcherToIOCP();
  }
  UserSessionState = W32GetUserSessionState(v1, v0);
  v2 = InitializeSensorExplicitly(2LL, *(_QWORD *)(UserSessionState + 20400));
LABEL_6:
  if ( v2 >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v1, v0) + 19936) = 1;
    *(_DWORD *)(W32GetUserSessionState(v5, v4) + 19960) = 0;
    _InterlockedAnd((volatile signed __int32 *)(W32GetUserSessionState(v7, v6) + 19920), 0xFFFFFFFE);
    v10 = W32GetUserSessionState(v9, v8);
    CursorApiRouter::RefreshRoutingState(*(CursorApiRouter **)(v10 + 37496));
    v13 = W32GetUserSessionState(v12, v11);
    CursorApiRouter::ForceResendCursorState(*(CursorApiRouter **)(v13 + 37496));
  }
  return v2 >= 0;
}
