/*
 * XREFs of ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140065420
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099804 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CreateEnvironment(PWSTR *a1)
{
  int Environment; // eax

  Environment = RtlCreateEnvironment(1u, a1);
  if ( Environment < 0 )
    return RtlNtStatusToDosError(Environment);
  else
    return UpdateEnvironment((void **)a1);
}
