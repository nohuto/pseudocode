/*
 * XREFs of Wow64EnumProcessModules @ 0x1800BB574
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800BB3F0 (K32EnumProcessModulesEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64EnumProcessModules(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // rdx
  int VirtualMemory; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  PVOID ProcessInformation; // [rsp+30h] [rbp-628h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-620h]
  ULONG_PTR v20; // [rsp+40h] [rbp-618h] BYREF
  ULONG_PTR v21; // [rsp+48h] [rbp-610h] BYREF
  ULONG_PTR NumberOfBytesRead[2]; // [rsp+50h] [rbp-608h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-5F8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-5E8h]
  __int64 v25; // [rsp+78h] [rbp-5E0h]
  __int64 v26; // [rsp+80h] [rbp-5D8h]
  __int64 v27; // [rsp+88h] [rbp-5D0h]
  __int64 v28; // [rsp+90h] [rbp-5C8h]
  __int64 v29; // [rsp+98h] [rbp-5C0h]
  int v30; // [rsp+A0h] [rbp-5B8h]
  __int16 v31; // [rsp+A8h] [rbp-5B0h]
  __int16 v32; // [rsp+AAh] [rbp-5AEh]
  __int64 v33; // [rsp+B0h] [rbp-5A8h]
  __int16 v34; // [rsp+B8h] [rbp-5A0h]
  __int16 v35; // [rsp+BAh] [rbp-59Eh]
  __int64 v36; // [rsp+C0h] [rbp-598h]
  __int64 v37; // [rsp+F0h] [rbp-568h]
  _DWORD Buffer[2]; // [rsp+100h] [rbp-558h] BYREF
  unsigned int v39; // [rsp+108h] [rbp-550h]
  unsigned int v40; // [rsp+10Ch] [rbp-54Ch]
  unsigned int v41; // [rsp+110h] [rbp-548h]
  unsigned int v42; // [rsp+114h] [rbp-544h]
  unsigned int v43; // [rsp+118h] [rbp-540h]
  unsigned int v44; // [rsp+11Ch] [rbp-53Ch]
  int v45; // [rsp+120h] [rbp-538h]
  __int16 v46; // [rsp+124h] [rbp-534h]
  __int16 v47; // [rsp+126h] [rbp-532h]
  unsigned int v48; // [rsp+128h] [rbp-530h]
  __int16 v49; // [rsp+12Ch] [rbp-52Ch]
  __int16 v50; // [rsp+12Eh] [rbp-52Ah]
  unsigned int v51; // [rsp+130h] [rbp-528h]
  __int16 v52; // [rsp+138h] [rbp-520h]
  __int128 v53; // [rsp+150h] [rbp-508h] BYREF
  __int128 v54; // [rsp+160h] [rbp-4F8h]
  __int128 v55; // [rsp+170h] [rbp-4E8h]
  _BYTE v56[12]; // [rsp+180h] [rbp-4D8h] BYREF
  PVOID BaseAddress; // [rsp+18Ch] [rbp-4CCh]

  v7 = 0;
  v8 = a3 >> 3;
  v9 = 0LL;
  memset_0(v23, 0, 0x88uLL);
LABEL_2:
  memset_0(Buffer, 0, 0x48uLL);
  ProcessInformation = 0LL;
  memset_0(v56, 0, 0x490uLL);
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( v24 || v25 )
  {
    v10 = v24;
LABEL_4:
    while ( v10 != v9 )
    {
      NumberOfBytesRead[0] = 0LL;
      VirtualMemory = NtReadVirtualMemory(ProcessHandle, (PVOID)(v10 - 8), Buffer, 0x48uLL, NumberOfBytesRead);
      if ( VirtualMemory < 0 )
      {
        BaseSetLastNTError(VirtualMemory);
        v12 = 0;
      }
      else
      {
        v12 = 1;
      }
      if ( !v12 )
        break;
      if ( v52 && v43 )
      {
        v23[0] = Buffer[0];
        v23[1] = Buffer[1];
        v24 = v39;
        v25 = v40;
        v26 = v41;
        v27 = v42;
        v28 = v43;
        v29 = v44;
        v30 = v45;
        v31 = v46;
        v32 = v47;
        v33 = v48;
        v34 = v49;
        v35 = v50;
        v36 = v51;
        if ( v7 < v8 )
          *(_QWORD *)(a2 + 8LL * v7) = v43;
        v19 = ++v7;
        if ( v7 > 0x2710 )
        {
          SetLastError_0(6u);
          return 0LL;
        }
        goto LABEL_2;
      }
      v10 = v39;
    }
  }
  else if ( NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    v20 = 0LL;
    v13 = NtReadVirtualMemory(ProcessHandle, ProcessInformation, v56, 0x490uLL, &v20);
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
      v21 = 0LL;
      v15 = NtReadVirtualMemory(ProcessHandle, (PVOID)(unsigned int)BaseAddress, &v53, 0x30uLL, &v21);
      if ( v15 < 0 )
      {
        BaseSetLastNTError(v15);
        v16 = 0;
      }
      else
      {
        v16 = 1;
      }
      if ( v16 )
      {
        v9 = (unsigned int)((_DWORD)BaseAddress + 20);
        v37 = v9;
        v10 = DWORD1(v54);
        goto LABEL_4;
      }
    }
  }
  *a4 = 8 * v7;
  return 1LL;
}
