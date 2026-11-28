/*
 * XREFs of WerpGetHeaderFromProcess @ 0x18008CE88
 * Callers:
 *     WerpGetRestartCommandLine @ 0x18008CD24 (WerpGetRestartCommandLine.c)
 *     WerpGetFlags @ 0x18008D38C (WerpGetFlags.c)
 *     WerpGetRecoveryRoutine @ 0x1801252E8 (WerpGetRecoveryRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 *     IsWow64Process @ 0x18008D130 (IsWow64Process.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18008D194 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     WerpReadPeb32FromProcess @ 0x1801240BC (WerpReadPeb32FromProcess.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, PVOID Buffer)
{
  int v4; // eax
  bool v5; // zf
  int v6; // edi
  int v7; // esi
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  BOOL v11; // r15d
  int v12; // edi
  int v13; // eax
  signed int result; // eax
  const CHAR *v15; // r8
  int v16; // eax
  int NumberOfBytesRead; // [rsp+20h] [rbp-10h]
  int NumberOfBytesReada; // [rsp+20h] [rbp-10h]
  ULONG_PTR Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v20; // [rsp+80h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+58h] BYREF

  BaseAddress = 0LL;
  LODWORD(Wow64Process) = 0;
  v20 = 0;
  if ( !hProcess || !Buffer )
  {
    NumberOfBytesReada = 3168;
    v15 = "WER/CrashAPI/%u:%u: ERROR Invalid arguments\n";
    goto LABEL_23;
  }
  v4 = -IsWow64Process(hProcess, (PBOOL)&Wow64Process);
  v5 = (v4 != 0 ? Wow64Process : 0) == 0;
  v6 = v4 != 0 ? Wow64Process : 0;
  LODWORD(Wow64Process) = v6;
  v7 = v5;
  v8 = -IsWow64Process((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v20);
  v11 = v8 != 0 && v20;
  if ( v11 )
  {
    v16 = -IsWow64Process(hProcess, (PBOOL)&Wow64Process);
    v6 = v16 != 0 ? Wow64Process : 0;
    if ( !v6 )
    {
      v7 = 1;
      goto LABEL_5;
    }
    v7 = 0;
  }
  if ( v6 )
  {
    v12 = WerpReadPeb32FromProcess(hProcess, &BaseAddress);
    if ( v12 >= 0 )
      goto LABEL_7;
    NumberOfBytesRead = 3255;
LABEL_15:
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Failed to read the peb from the process\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      NumberOfBytesRead);
    return v12;
  }
LABEL_5:
  if ( v11 && v7 )
  {
    NumberOfBytesReada = 3215;
    v15 = "WER/CrashAPI/%u:%u: ERROR Failed to read the peb from the process\n";
LABEL_23:
    DbgPrintEx(0x96u, 0, v15, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), NumberOfBytesReada);
    return -2147024809;
  }
  v12 = WerpReadPebFromProcess(hProcess, &BaseAddress, v9, v10);
  if ( v12 < 0 )
  {
    NumberOfBytesRead = 3236;
    goto LABEL_15;
  }
LABEL_7:
  if ( !BaseAddress )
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
    Wow64Process = 0LL;
    v13 = NtReadVirtualMemory(hProcess, BaseAddress, Buffer, 0x968uLL, &Wow64Process);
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
