/*
 * XREFs of PowerIsDisplayIdleExpired
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTimeFromLastInputEvent@CInputGlobals@@QEBA_NK@Z
 *     PowerIsDisplayBurstActive
 *     PowerIsDisplayRequired
 */

_BOOL8 __fastcall PowerIsDisplayIdleExpired(__int64 a1, _DWORD *a2)
{
  int v3; // r14d
  __int64 UserSessionState; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v14; // edx
  int v15; // r8d
  BOOL IsDisplayBurstActive; // eax
  __int64 v18; // rdx
  int v19; // [rsp+48h] [rbp+10h] BYREF

  v19 = 0;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = *(unsigned __int64 **)(W32GetUserSessionState(v6, v5) + 3056);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v7, 0);
  v8 = v7[10];
  ExReleasePushLockSharedEx(v7, 0);
  KeLeaveCriticalRegion();
  if ( v8 <= *(_QWORD *)(UserSessionState + 2848) )
  {
    IsDisplayBurstActive = PowerIsDisplayBurstActive(&v19, v9);
    v15 = v19;
    v14 = !IsDisplayBurstActive;
  }
  else
  {
    v14 = 0;
    if ( *(_DWORD *)(UserSessionState + 2672) > v3 )
    {
      v11 = W32GetUserSessionState(v10, v9);
      if ( CInputGlobals::IsTimeFromLastInputEvent(
             *(PULONG_PTR *)(v11 + 3056),
             *(_DWORD *)(UserSessionState + 2672) - v3)
        && !(unsigned int)PowerIsDisplayRequired(v13, v12)
        && !PowerIsDisplayBurstActive(0LL, v18) )
      {
        v14 = 1;
      }
    }
    v15 = 12;
  }
  if ( a2 )
  {
    *a2 = v14 ? v15 : 0;
  }
  return v14;
}
