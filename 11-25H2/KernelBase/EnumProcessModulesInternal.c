/*
 * XREFs of EnumProcessModulesInternal @ 0x1800BB930
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800BB3F0 (K32EnumProcessModulesEx.c)
 *     K32EnumProcessModules @ 0x1800BB910 (K32EnumProcessModules.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v8; // ebx
  int InformationProcess; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // r15
  int v13; // eax
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v17; // rdi
  int v18; // eax
  int v19; // eax
  ULONG v21; // ecx
  ULONG_PTR NumberOfBytesRead; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v23; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-1A8h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+48h] [rbp-1A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-180h]
  int v27; // [rsp+70h] [rbp-178h]
  _BYTE v28[16]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v29; // [rsp+90h] [rbp-158h]
  __int64 v30; // [rsp+B0h] [rbp-138h]
  __int16 v31; // [rsp+ECh] [rbp-FCh]
  int v32; // [rsp+18Ch] [rbp-5Ch]

  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v26 = 0LL;
  v27 = 0;
  v8 = 0;
  Buffer = 0LL;
  v23 = 0LL;
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v21 = RtlNtStatusToDosError(InformationProcess);
LABEL_24:
    SetLastError_0(v21);
    return 0LL;
  }
  if ( !*((_QWORD *)&ProcessInformation[0] + 1) )
  {
    v21 = RtlNtStatusToDosError(-2147483635);
    goto LABEL_24;
  }
  NumberOfBytesRead = 0LL;
  v10 = NtReadVirtualMemory(
          ProcessHandle,
          (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 24LL),
          &Buffer,
          8uLL,
          &NumberOfBytesRead);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( v11 )
  {
    v12 = Buffer + 32;
    NumberOfBytesRead = 0LL;
    v13 = NtReadVirtualMemory(ProcessHandle, (PVOID)(Buffer + 32), &v23, 8uLL, &NumberOfBytesRead);
    if ( v13 < 0 )
    {
      BaseSetLastNTError(v13);
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    if ( v14 )
    {
      v15 = a3 >> 3;
      v17 = v23;
      while ( 1 )
      {
        if ( v17 == v12 )
        {
          *a4 = 8 * v8;
          return 1LL;
        }
        memset_0(v28, 0, 0x138uLL);
        NumberOfBytesRead = 0LL;
        v18 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v17 - 16), v28, 0x138uLL, &NumberOfBytesRead);
        if ( v18 < 0 )
        {
          BaseSetLastNTError(v18);
          v19 = 0;
        }
        else
        {
          v19 = 1;
        }
        if ( !v19 )
          return 0LL;
        if ( a5 && v30 && v32 != 9 && v31 )
        {
          if ( v8 < v15 )
            *(_QWORD *)(a2 + 8LL * v8) = v30;
          if ( ++v8 > 0x2710 )
          {
            v21 = 6;
            goto LABEL_24;
          }
        }
        else
        {
          a5 = 1;
        }
        v17 = v29;
        v23 = v29;
      }
    }
  }
  return 0LL;
}
