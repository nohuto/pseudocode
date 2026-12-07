/*
 * XREFs of ?GetInterceptStateAndBehavior@MouseInterceptState@CMouseProcessor@@QEBA_NPEAW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 * Callers:
 *     IsMouseInterceptEnabled
 * Callees:
 *     ApiSetEdtionGetInputDesktopId
 */

char __fastcall CMouseProcessor::MouseInterceptState::GetInterceptStateAndBehavior(
        PULONG_PTR PushLock,
        enum _MOUSE_PREINTERCEPT_BEHAVIOR *a2)
{
  char v4; // si

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 8) && PushLock[2] == ApiSetEdtionGetInputDesktopId() )
  {
    v4 = 1;
    if ( a2 )
    {
      *(_DWORD *)a2 = *((_DWORD *)PushLock + 3);
    }
  }
  else
  {
    v4 = 0;
  }
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v4;
}
