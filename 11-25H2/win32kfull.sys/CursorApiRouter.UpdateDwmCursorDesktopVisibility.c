/*
 * XREFs of ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 * Callers:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CursorApiRouter::UpdateDwmCursorDesktopVisibility(CursorApiRouter *this, char a2)
{
  __int64 v4; // rdx
  char v5; // al

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  if ( a2 )
  {
    v5 = 1;
    *((_BYTE *)this + 18) = 1;
  }
  else
  {
    v5 = *((_BYTE *)this + 18);
  }
  LOBYTE(v4) = v5;
  if ( !*((_BYTE *)this + 17) )
  {
    LOBYTE(v4) = *((_BYTE *)this + 16) == 0;
  }
  if ( (_BYTE)v4 != v5 )
  {
    CursorApiRouter::SetDWMCursorDesktopVisibility(this, v4);
  }
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
}
