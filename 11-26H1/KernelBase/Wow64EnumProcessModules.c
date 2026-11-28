/*
 * XREFs of Wow64EnumProcessModules @ 0x1800BE91C
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800BE7A0 (K32EnumProcessModulesEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64EnumProcessModules(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // rdx
  int VirtualMemory; // eax
  PVOID ProcessInformation; // [rsp+30h] [rbp-628h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-620h]
  ULONG_PTR v15; // [rsp+40h] [rbp-618h] BYREF
  ULONG_PTR v16; // [rsp+48h] [rbp-610h] BYREF
  ULONG_PTR NumberOfBytesRead[2]; // [rsp+50h] [rbp-608h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-5F8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-5E8h]
  __int64 v20; // [rsp+78h] [rbp-5E0h]
  __int64 v21; // [rsp+80h] [rbp-5D8h]
  __int64 v22; // [rsp+88h] [rbp-5D0h]
  __int64 v23; // [rsp+90h] [rbp-5C8h]
  __int64 v24; // [rsp+98h] [rbp-5C0h]
  int v25; // [rsp+A0h] [rbp-5B8h]
  __int16 v26; // [rsp+A8h] [rbp-5B0h]
  __int16 v27; // [rsp+AAh] [rbp-5AEh]
  __int64 v28; // [rsp+B0h] [rbp-5A8h]
  __int16 v29; // [rsp+B8h] [rbp-5A0h]
  __int16 v30; // [rsp+BAh] [rbp-59Eh]
  __int64 v31; // [rsp+C0h] [rbp-598h]
  __int64 v32; // [rsp+F0h] [rbp-568h]
  _DWORD Buffer[2]; // [rsp+100h] [rbp-558h] BYREF
  unsigned int v34; // [rsp+108h] [rbp-550h]
  unsigned int v35; // [rsp+10Ch] [rbp-54Ch]
  unsigned int v36; // [rsp+110h] [rbp-548h]
  unsigned int v37; // [rsp+114h] [rbp-544h]
  unsigned int v38; // [rsp+118h] [rbp-540h]
  unsigned int v39; // [rsp+11Ch] [rbp-53Ch]
  int v40; // [rsp+120h] [rbp-538h]
  __int16 v41; // [rsp+124h] [rbp-534h]
  __int16 v42; // [rsp+126h] [rbp-532h]
  unsigned int v43; // [rsp+128h] [rbp-530h]
  __int16 v44; // [rsp+12Ch] [rbp-52Ch]
  __int16 v45; // [rsp+12Eh] [rbp-52Ah]
  unsigned int v46; // [rsp+130h] [rbp-528h]
  __int16 v47; // [rsp+138h] [rbp-520h]
  __int128 v48; // [rsp+150h] [rbp-508h] BYREF
  __int128 v49; // [rsp+160h] [rbp-4F8h]
  __int128 v50; // [rsp+170h] [rbp-4E8h]
  _BYTE v51[12]; // [rsp+180h] [rbp-4D8h] BYREF
  PVOID BaseAddress; // [rsp+18Ch] [rbp-4CCh]

  v7 = 0;
  v8 = a3 >> 3;
  v9 = 0LL;
  memset_0(v18, 0, 0x88uLL);
LABEL_2:
  memset_0(Buffer, 0, 0x48uLL);
  ProcessInformation = 0LL;
  memset_0(v51, 0, 0x490uLL);
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v10 = v19;
  if ( v19 || v20 )
  {
LABEL_3:
    while ( v10 != v9 )
    {
      NumberOfBytesRead[0] = 0LL;
      VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(v10 - 8), Buffer, 0x48uLL, NumberOfBytesRead);
      if ( VirtualMemory < 0 )
        goto LABEL_18;
      if ( v47 && v38 )
      {
        v18[0] = Buffer[0];
        v18[1] = Buffer[1];
        v19 = v34;
        v20 = v35;
        v21 = v36;
        v22 = v37;
        v23 = v38;
        v24 = v39;
        v25 = v40;
        v26 = v41;
        v27 = v42;
        v28 = v43;
        v29 = v44;
        v30 = v45;
        v31 = v46;
        if ( v7 < v8 )
          *(_QWORD *)(a2 + 8LL * v7) = v38;
        v14 = ++v7;
        if ( v7 > 0x2710 )
        {
          SetLastError_0(6u);
          return 0LL;
        }
        goto LABEL_2;
      }
      v10 = v34;
    }
  }
  else if ( NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    v15 = 0LL;
    VirtualMemory = NtReadVirtualMemory(ProcessHandle, ProcessInformation, v51, 0x490uLL, &v15);
    if ( VirtualMemory >= 0 )
    {
      v16 = 0LL;
      VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(unsigned int)BaseAddress, &v48, 0x30uLL, &v16);
      if ( VirtualMemory >= 0 )
      {
        v9 = (unsigned int)((_DWORD)BaseAddress + 20);
        v32 = v9;
        v10 = DWORD1(v49);
        goto LABEL_3;
      }
    }
LABEL_18:
    BaseSetLastNTError(VirtualMemory);
  }
  *a4 = 8 * v7;
  return 1LL;
}
