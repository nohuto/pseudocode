/*
 * XREFs of ?IncreaseProcessWorkingSet@@YAJ_K@Z
 * Callers:
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTLockHeap@@YAJPEAX@Z
 *     ?AERTLockModuleSection@@YAJPEAX@Z
 *     ?AERTLockZoneHeap@@YAJPEAX@Z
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
  unsigned int v8; // ebx
  HANDLE v9; // rax
  SIZE_T v10; // rdi
  ULONG_PTR v11; // rbx
  HANDLE v12; // rax
  int v14; // [rsp+40h] [rbp-79h]
  DWORD Flags; // [rsp+60h] [rbp-59h] BYREF
  ULONG_PTR MaximumWorkingSetSize; // [rsp+68h] [rbp-51h] BYREF
  ULONG_PTR MinimumWorkingSetSize[2]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-19h]

  MinimumWorkingSetSize[0] = 0LL;
  MaximumWorkingSetSize = 0LL;
  memset_0(ProcessInformation, 0, 0x60uLL);
  Flags = 0;
  CurrentProcess = GetCurrentProcess();
  InformationProcess = NtQueryInformationProcess(CurrentProcess, ProcessVmCounters, ProcessInformation, 0x60u, 0LL);
  if ( InformationProcess >= 0 )
  {
    v9 = GetCurrentProcess();
    if ( GetProcessWorkingSetSizeEx(v9, MinimumWorkingSetSize, &MaximumWorkingSetSize, &Flags) )
    {
      v11 = v19 + ((a1 + 0x4000) & 0xFFFFFFFFFFFFE000uLL);
      MaximumWorkingSetSize += v19 + ((a1 + 0x4000) & 0xFFFFFFFFFFFFE000uLL) - MinimumWorkingSetSize[0];
      v10 = MaximumWorkingSetSize;
      MinimumWorkingSetSize[0] = v11;
      v12 = GetCurrentProcess();
      if ( SetProcessWorkingSetSizeEx(v12, v11, v10, 0) )
      {
        v8 = 0;
        goto LABEL_9;
      }
    }
    LastError = GetLastError();
  }
  else
  {
    LastError = RtlNtStatusToDosError(InformationProcess);
  }
  v8 = LastError;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_9:
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, 14, 0, 0, 0, 0, v14, a1, v8);
  }
  return v8;
}
