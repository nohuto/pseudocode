/*
 * XREFs of ?IsDesktopWindow@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 */

char __fastcall CInputDest::IsDesktopWindow(CInputDest *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagWND *UserWindow; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  v1 = 0;
  UserWindow = CInputDest::GetUserWindow(this);
  if ( UserWindow && *(_QWORD *)(W32GetUserSessionState(v3, v2, v5) + 20328) )
  {
    return UserWindow == *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20328) + 8LL)
                                           + 24LL);
  }
  return v1;
}
