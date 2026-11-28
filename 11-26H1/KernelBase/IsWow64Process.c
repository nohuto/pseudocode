/*
 * XREFs of IsWow64Process @ 0x1800A9420
 * Callers:
 *     WerpGetHeaderFromProcess @ 0x1800A9150 (WerpGetHeaderFromProcess.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsWow64Process(HANDLE hProcess, PBOOL Wow64Process)
{
  int ProcessMachines; // eax
  BOOL result; // eax
  USHORT ProcessMachine; // [rsp+40h] [rbp+18h] BYREF
  USHORT NativeMachine; // [rsp+48h] [rbp+20h] BYREF

  ProcessMachine = 0;
  NativeMachine = 0;
  ProcessMachines = RtlWow64GetProcessMachines(hProcess, &ProcessMachine, &NativeMachine);
  if ( ProcessMachines < 0 )
  {
    BaseSetLastNTError(ProcessMachines);
    return 0;
  }
  else
  {
    result = 1;
    *Wow64Process = ProcessMachine != 0;
  }
  return result;
}
