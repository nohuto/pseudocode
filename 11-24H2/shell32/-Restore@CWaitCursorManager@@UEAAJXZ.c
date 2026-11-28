/*
 * XREFs of ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x1800A1C40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitCursorManager::Restore(CWaitCursorManager *this)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( !*((_QWORD *)this + 2) || !*((_DWORD *)this + 7) && !*((_DWORD *)this + 6) )
    return 1LL;
  LOBYTE(v1) = *((_DWORD *)this + 6) == 0;
  return CWaitTask::SetCursor(*((_QWORD *)this + 2), v1);
}
