/*
 * XREFs of ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 * Callers:
 *     SetMouseTrails
 * Callees:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline
 *     SetPointer
 */

void __fastcall CursorApiRouter::SetMouseTrails(CursorApiRouter *this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  CursorApiRouter *v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  CursorApiRouter *v11; // rcx

  SetPointer(0LL);
  v6 = a2 - 1;
  if ( !a2 )
  {
    v6 = 0;
  }
  *(_DWORD *)(W32GetUserSessionState(v5, v4) + 17320) = v6;
  SetPointer(1LL);
  if ( !(unsigned int)Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline()
    || (W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0),
        v9 = *((_DWORD *)this + 10),
        W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0),
        v9 == 2) )
  {
    if ( CursorApiRouter::IsGreTrailsTimerNeeded(v8, v7) )
    {
      CursorApiRouter::EnsureGreTrailsTimer(v11, v10);
    }
    else
    {
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v11);
    }
  }
}
