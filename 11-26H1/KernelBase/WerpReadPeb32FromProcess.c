/*
 * XREFs of WerpReadPeb32FromProcess @ 0x1801284F8
 * Callers:
 *     WerpGetHeaderFromProcess @ 0x1800A9150 (WerpGetHeaderFromProcess.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 */

signed int __fastcall WerpReadPeb32FromProcess(HANDLE hProcess, LPVOID lpBuffer)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  signed int result; // eax
  __int64 Level; // [rsp+40h] [rbp+8h] BYREF

  Level = 0LL;
  if ( hProcess && lpBuffer )
  {
    v4 = NtQueryInformationProcess(hProcess, ProcessWow64Information, &Level, 8u, 0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( Level )
      {
        if ( ReadProcessMemory(hProcess, (LPCVOID)(Level + 560), lpBuffer, 8uLL, 0LL) )
        {
          return 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR ReadProcessMemory failed while trying to read Peb32BaseAddress\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            2970);
          result = NtCurrentTeb()->LastErrorValue;
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR No 32 PEB for process\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          2960);
        return -2147467259;
      }
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR NtQueryInformationProcess failed with status 0x%x\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2952,
        v4);
      return v5 | 0x10000000;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid arg\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2939);
    return -2147024809;
  }
  return result;
}
