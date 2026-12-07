/*
 * XREFs of NtUserCreateAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     _CreateAcceleratorTable
 *     SetLastNtError
 *     UserSetLastError
 */

HACCEL NtUserCreateAcceleratorTable(LPACCEL paccel, LONG cAccel)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 CurrentProcessWow64Process; // rax
  HACCEL *AcceleratorTable; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HACCEL v8; // rbx

  v2 = cAccel;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(v2 - 1) > 0x7FFE )
  {
    v8 = 0LL;
    UserSetLastError(87);
  }
  else
  {
    if ( v2 > 0x2AAAAAAAAAAAAAAALL )
    {
      ExRaiseAccessViolation();
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v3);
    ProbeForRead(paccel, 6 * v2, 2 - (CurrentProcessWow64Process != 0));
    AcceleratorTable = (HACCEL *)CreateAcceleratorTable(paccel, (unsigned int)(6 * v2));
    v8 = 0LL;
    if ( AcceleratorTable )
    {
      v8 = *AcceleratorTable;
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
