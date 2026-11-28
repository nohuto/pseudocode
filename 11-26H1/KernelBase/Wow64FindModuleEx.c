/*
 * XREFs of Wow64FindModuleEx @ 0x1800B9BF8
 * Callers:
 *     K32GetModuleBaseNameW @ 0x1800B91A0 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x1800B94E0 (K32GetModuleFileNameExW.c)
 *     K32GetModuleInformation @ 0x1800B9950 (K32GetModuleInformation.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64FindModuleEx(HANDLE ProcessHandle, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  int VirtualMemory; // eax
  __int64 v11; // rcx
  PVOID ProcessInformation; // [rsp+30h] [rbp-578h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-570h]
  ULONG_PTR v15; // [rsp+40h] [rbp-568h] BYREF
  ULONG_PTR v16; // [rsp+48h] [rbp-560h] BYREF
  ULONG_PTR NumberOfBytesRead[2]; // [rsp+50h] [rbp-558h] BYREF
  _DWORD Buffer[2]; // [rsp+60h] [rbp-548h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-540h]
  unsigned int v20; // [rsp+6Ch] [rbp-53Ch]
  unsigned int v21; // [rsp+70h] [rbp-538h]
  unsigned int v22; // [rsp+74h] [rbp-534h]
  unsigned int v23; // [rsp+78h] [rbp-530h]
  unsigned int v24; // [rsp+7Ch] [rbp-52Ch]
  int v25; // [rsp+80h] [rbp-528h]
  __int16 v26; // [rsp+84h] [rbp-524h]
  __int16 v27; // [rsp+86h] [rbp-522h]
  unsigned int v28; // [rsp+88h] [rbp-520h]
  __int16 v29; // [rsp+8Ch] [rbp-51Ch]
  __int16 v30; // [rsp+8Eh] [rbp-51Ah]
  unsigned int v31; // [rsp+90h] [rbp-518h]
  __int16 v32; // [rsp+98h] [rbp-510h]
  __int128 v33; // [rsp+B0h] [rbp-4F8h] BYREF
  __int128 v34; // [rsp+C0h] [rbp-4E8h]
  __int128 v35; // [rsp+D0h] [rbp-4D8h]
  _BYTE v36[12]; // [rsp+E0h] [rbp-4C8h] BYREF
  PVOID BaseAddress; // [rsp+ECh] [rbp-4BCh]

  v6 = 0LL;
  v7 = 0;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v8 = 0LL;
  v9 = 0LL;
LABEL_2:
  memset_0(Buffer, 0, 0x48uLL);
  ProcessInformation = 0LL;
  memset_0(v36, 0, 0x490uLL);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( v8 || v9 )
  {
LABEL_3:
    while ( v8 != v6 )
    {
      NumberOfBytesRead[0] = 0LL;
      VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(v8 - 8), Buffer, 0x48uLL, NumberOfBytesRead);
      if ( VirtualMemory < 0 )
        goto LABEL_17;
      if ( v32 )
      {
        v11 = v23;
        if ( v23 )
        {
          *(_QWORD *)a3 = Buffer[0];
          *(_QWORD *)(a3 + 8) = Buffer[1];
          v8 = v19;
          *(_QWORD *)(a3 + 16) = v19;
          v9 = v20;
          *(_QWORD *)(a3 + 24) = v20;
          *(_QWORD *)(a3 + 32) = v21;
          *(_QWORD *)(a3 + 40) = v22;
          *(_QWORD *)(a3 + 48) = v11;
          *(_QWORD *)(a3 + 56) = v24;
          *(_DWORD *)(a3 + 64) = v25;
          *(_WORD *)(a3 + 72) = v26;
          *(_WORD *)(a3 + 74) = v27;
          *(_QWORD *)(a3 + 80) = v28;
          *(_WORD *)(a3 + 88) = v29;
          *(_WORD *)(a3 + 90) = v30;
          *(_QWORD *)(a3 + 96) = v31;
          if ( a2 == (unsigned int)v11 )
            return 1LL;
          v14 = ++v7;
          if ( v7 > 0x2710 )
            break;
          goto LABEL_2;
        }
      }
      v8 = v19;
    }
  }
  else if ( NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    v15 = 0LL;
    VirtualMemory = NtReadVirtualMemory(ProcessHandle, ProcessInformation, v36, 0x490uLL, &v15);
    if ( VirtualMemory >= 0 )
    {
      v16 = 0LL;
      VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(unsigned int)BaseAddress, &v33, 0x30uLL, &v16);
      if ( VirtualMemory >= 0 )
      {
        v6 = (unsigned int)((_DWORD)BaseAddress + 20);
        NumberOfBytesRead[1] = v6;
        v8 = DWORD1(v34);
        goto LABEL_3;
      }
    }
LABEL_17:
    BaseSetLastNTError(VirtualMemory);
  }
  SetLastError_0(6u);
  return 0LL;
}
