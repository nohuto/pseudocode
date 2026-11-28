/*
 * XREFs of EnumProcessModulesInternal @ 0x1800BEC90
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800BE7A0 (K32EnumProcessModulesEx.c)
 *     K32EnumProcessModules @ 0x1800BEC70 (K32EnumProcessModules.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v8; // ebx
  int InformationProcess; // eax
  int v10; // eax
  __int64 v11; // r15
  unsigned int v12; // r14d
  __int64 v14; // rdi
  ULONG v16; // ecx
  ULONG_PTR NumberOfBytesRead; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-1A8h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+48h] [rbp-1A0h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v22; // [rsp+90h] [rbp-158h]
  __int64 v23; // [rsp+B0h] [rbp-138h]
  __int16 v24; // [rsp+ECh] [rbp-FCh]
  int v25; // [rsp+18Ch] [rbp-5Ch]

  memset(ProcessInformation, 0, 44);
  v8 = 0;
  Buffer = 0LL;
  v18 = 0LL;
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v16 = RtlNtStatusToDosError(InformationProcess);
LABEL_21:
    SetLastError_0(v16);
    return 0LL;
  }
  if ( !*((_QWORD *)&ProcessInformation[0] + 1) )
  {
    v16 = RtlNtStatusToDosError(-2147483635);
    goto LABEL_21;
  }
  NumberOfBytesRead = 0LL;
  v10 = NtReadVirtualMemory(
          ProcessHandle,
          (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 24LL),
          &Buffer,
          8uLL,
          &NumberOfBytesRead);
  if ( v10 >= 0 )
  {
    v11 = Buffer + 32;
    NumberOfBytesRead = 0LL;
    v10 = NtReadVirtualMemory(ProcessHandle, (PVOID)(Buffer + 32), &v18, 8uLL, &NumberOfBytesRead);
    if ( v10 >= 0 )
    {
      v12 = a3 >> 3;
      v14 = v18;
      while ( 1 )
      {
        if ( v14 == v11 )
        {
          *a4 = 8 * v8;
          return 1LL;
        }
        memset_0(v21, 0, 0x138uLL);
        NumberOfBytesRead = 0LL;
        v10 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v14 - 16), v21, 0x138uLL, &NumberOfBytesRead);
        if ( v10 < 0 )
          break;
        if ( a5 && v23 && v24 && v25 != 9 )
        {
          if ( v8 < v12 )
            *(_QWORD *)(a2 + 8LL * v8) = v23;
          if ( ++v8 > 0x2710 )
          {
            v16 = 6;
            goto LABEL_21;
          }
        }
        else
        {
          a5 = 1;
        }
        v14 = v22;
        v18 = v22;
      }
    }
  }
  BaseSetLastNTError(v10);
  return 0LL;
}
