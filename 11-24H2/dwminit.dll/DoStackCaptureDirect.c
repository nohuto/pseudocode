/*
 * XREFs of ?DoStackCaptureDirect@@YAXJI@Z
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     ?LogonDwmAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 *     DwmpCreateSessionProcess
 *     DwmpNotifyUserLogoff
 *     DwmpNotifyUserLogon
 *     DwmpSignalSessionShutdown
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 */

void __fastcall DoStackCaptureDirect(int a1, int a2)
{
  unsigned __int64 retaddr; // [rsp+0h] [rbp+0h]

  DoStackCapture(a1, a2, retaddr);
}
