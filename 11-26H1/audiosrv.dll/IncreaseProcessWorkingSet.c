/*
 * XREFs of ?IncreaseProcessWorkingSet@@YAJ_K@Z
 * Callers:
 *     ?AERTLockMemory@@YAJPEAX_K@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall IncreaseProcessWorkingSet(__int64 a1)
{
  HANDLE CurrentProcess; // rax
  int InformationProcess; // eax
  signed int LastError; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  HANDLE v10; // rax
  SIZE_T v11; // rdi
  ULONG_PTR v12; // rbx
  HANDLE v13; // rax
  int ReturnLength; // [rsp+28h] [rbp-79h]
  int v16; // [rsp+30h] [rbp-71h]
  int v17; // [rsp+38h] [rbp-69h]
  int v18; // [rsp+40h] [rbp-61h]
  int v19; // [rsp+48h] [rbp-59h]
  DWORD Flags; // [rsp+68h] [rbp-39h] BYREF
  ULONG_PTR MaximumWorkingSetSize; // [rsp+70h] [rbp-31h] BYREF
  ULONG_PTR MinimumWorkingSetSize[2]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+7h]

  MinimumWorkingSetSize[0] = 0LL;
  MaximumWorkingSetSize = 0LL;
  memset_0(ProcessInformation, 0, 0x60uLL);
  Flags = 0;
  CurrentProcess = GetCurrentProcess();
  InformationProcess = NtQueryInformationProcess(CurrentProcess, ProcessVmCounters, ProcessInformation, 0x60u, 0LL);
  if ( InformationProcess >= 0 )
  {
    v10 = GetCurrentProcess();
    if ( GetProcessWorkingSetSizeEx(v10, MinimumWorkingSetSize, &MaximumWorkingSetSize, &Flags) )
    {
      v12 = ((a1 + 0x4000) & 0xFFFFFFFFFFFFE000uLL) + v24;
      MaximumWorkingSetSize += v24 + ((a1 + 0x4000) & 0xFFFFFFFFFFFFE000uLL) - MinimumWorkingSetSize[0];
      v11 = MaximumWorkingSetSize;
      MinimumWorkingSetSize[0] = v12;
      v13 = GetCurrentProcess();
      if ( SetProcessWorkingSetSizeEx(v13, v12, v11, 0) )
      {
        v9 = 0;
        goto LABEL_9;
      }
    }
    LastError = GetLastError();
  }
  else
  {
    LastError = RtlNtStatusToDosError(InformationProcess);
  }
  v9 = LastError;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_9:
  if ( (byte_1801E9A81 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, v8, ReturnLength, v16, v17, v18, v19, a1, v9);
  }
  return v9;
}
