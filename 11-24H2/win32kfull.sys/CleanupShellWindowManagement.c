/*
 * XREFs of ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     CleanupIAMAccess
 * Callees:
 *     ?CleanupActivationFiltersForDesktop@@YAXPEAUtagDESKTOP@@@Z
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupShellWindowManagement(struct tagDESKTOP *a1)
{
  struct tagWND *v2; // r8

  if ( *((_QWORD *)a1 + 679) )
  {
    *((_QWORD *)a1 + 679) = 0LL;
    ShellWindowManagement::SetShellSpecialWindow((__int64)a1, 0LL, 0);
    HMAssignmentUnlock((__int64)a1 + 5448);
    CleanupActivationFiltersForDesktop(a1);
    ShellWindowManagement::SetWindow(a1, 0LL, v2);
  }
  if ( *((struct tagDESKTOP **)a1 + 682) != (struct tagDESKTOP *)((char *)a1 + 5456) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4523);
  }
}
