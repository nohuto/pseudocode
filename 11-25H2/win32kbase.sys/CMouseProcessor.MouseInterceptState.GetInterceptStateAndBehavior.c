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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // si

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 8) && PushLock[2] == ApiSetEdtionGetInputDesktopId(v5, v4, v6, v7) )
  {
    v8 = 1;
    if ( a2 )
    {
      *(_DWORD *)a2 = *((_DWORD *)PushLock + 3);
    }
  }
  else
  {
    v8 = 0;
  }
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v8;
}
