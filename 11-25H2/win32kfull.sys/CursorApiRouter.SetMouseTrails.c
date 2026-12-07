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
  CursorApiRouter *v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  CursorApiRouter *v10; // rcx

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
        v8 = *((_DWORD *)this + 10),
        W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0),
        v8 == 2) )
  {
    if ( CursorApiRouter::IsGreTrailsTimerNeeded(v7) )
    {
      CursorApiRouter::EnsureGreTrailsTimer(v10, v9);
    }
    else
    {
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v10, v9);
    }
  }
}
