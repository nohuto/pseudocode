/*
 * XREFs of WerpGetHeaderFromProcess @ 0x1800A9150
 * Callers:
 *     WerpGetRestartCommandLine @ 0x1800A8FEC (WerpGetRestartCommandLine.c)
 *     WerpGetFlags @ 0x1800A968C (WerpGetFlags.c)
 *     WerpGetRecoveryRoutine @ 0x18012A1C8 (WerpGetRecoveryRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     IsWow64Process @ 0x1800A9420 (IsWow64Process.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1800A9478 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     WerpReadPeb32FromProcess @ 0x1801284F8 (WerpReadPeb32FromProcess.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, PVOID Buffer)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // esi
  BOOL v7; // r15d
  int ProcessMachines; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  int v11; // edi
  int Peb32FromProcess; // esi
  int v13; // eax
  signed int result; // eax
  const CHAR *v15; // r8
  int v16; // eax
  int NumberOfBytesRead; // [rsp+20h] [rbp-20h]
  int NumberOfBytesReada; // [rsp+20h] [rbp-20h]
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR ProcessMachine; // [rsp+80h] [rbp+40h] BYREF
  USHORT NativeMachine; // [rsp+90h] [rbp+50h] BYREF
  BOOL Wow64Process; // [rsp+98h] [rbp+58h] BYREF

  BaseAddress[0] = 0LL;
  Wow64Process = 0;
  if ( !hProcess || !Buffer )
  {
    NumberOfBytesReada = 3168;
    v15 = "WER/CrashAPI/%u:%u: ERROR Invalid arguments\n";
    goto LABEL_25;
  }
  v4 = -IsWow64Process(hProcess, &Wow64Process);
  LOWORD(ProcessMachine) = 0;
  NativeMachine = 0;
  v5 = v4 == 0 || !Wow64Process;
  v6 = v4 != 0 && Wow64Process;
  Wow64Process = v6;
  v7 = v5;
  ProcessMachines = RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PUSHORT)&ProcessMachine, &NativeMachine);
  if ( ProcessMachines < 0 )
  {
    BaseSetLastNTError(ProcessMachines);
    goto LABEL_5;
  }
  if ( !(_WORD)ProcessMachine )
  {
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  v16 = -IsWow64Process(hProcess, &Wow64Process);
  v6 = v16 != 0 && Wow64Process;
  if ( !v6 )
  {
LABEL_19:
    NumberOfBytesReada = 3215;
    v15 = "WER/CrashAPI/%u:%u: ERROR Failed to read the peb from the process\n";
LABEL_25:
    DbgPrintEx(0x96u, 0, v15, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), NumberOfBytesReada);
    return -2147024809;
  }
  v7 = 0;
  v11 = 1;
LABEL_6:
  if ( v6 )
  {
    Peb32FromProcess = WerpReadPeb32FromProcess(hProcess, BaseAddress);
    if ( Peb32FromProcess >= 0 )
      goto LABEL_9;
    NumberOfBytesRead = 3255;
LABEL_17:
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Failed to read the peb from the process\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      NumberOfBytesRead);
    return Peb32FromProcess;
  }
  if ( v11 && v7 )
    goto LABEL_19;
  Peb32FromProcess = WerpReadPebFromProcess(hProcess, BaseAddress, v9, v10);
  if ( Peb32FromProcess < 0 )
  {
    NumberOfBytesRead = 3236;
    goto LABEL_17;
  }
LABEL_9:
  if ( !BaseAddress[0] )
    return -2147023728;
  if ( v11 && v7 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpNtWow64ReadVirtualMemory64 failed while trying to read PebBaseAddress\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      3284);
    return -805306367;
  }
  else
  {
    ProcessMachine = 0LL;
    v13 = NtReadVirtualMemory(hProcess, BaseAddress[0], Buffer, 0x968uLL, &ProcessMachine);
    if ( v13 < 0 )
    {
      BaseSetLastNTError(v13);
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR ReadProcessMemory failed while trying to read WerRegistrationData\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        3299);
      result = NtCurrentTeb()->LastErrorValue;
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else if ( (int)WerpValidatePebHeader((__int64)Buffer) < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpValidatePebHeader failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        3308);
      return -2147467259;
    }
    else
    {
      *((_WORD *)Buffer + 1107) = 0;
      return 0;
    }
  }
  return result;
}
