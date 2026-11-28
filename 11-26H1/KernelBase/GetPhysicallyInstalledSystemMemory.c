/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x1800BD270
 * Callers:
 *     <none>
 * Callees:
 *     GlobalMemoryStatusEx @ 0x1800BD6D0 (GlobalMemoryStatusEx.c)
 *     GetSystemFirmwareTable @ 0x1800BD910 (GetSystemFirmwareTable.c)
 *     GetDeviceMemoryKb @ 0x1800BDA60 (GetDeviceMemoryKb.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  PULONGLONG v1; // r14
  BOOL v2; // r15d
  char *v3; // r13
  DWORDLONG v4; // rdi
  ULONG v5; // ecx
  _QWORD *v6; // rax
  PVOID *v7; // rcx
  _QWORD *v8; // rax
  PVOID *v9; // rcx
  UINT SystemFirmwareTable; // eax
  DWORD v12; // ebx
  char *Heap; // rax
  UINT v14; // eax
  _WORD *v15; // rbx
  unsigned __int64 v16; // rsi
  _WORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // [rsp+20h] [rbp-49h] BYREF
  PVOID P; // [rsp+28h] [rbp-41h]
  _QWORD *v32; // [rsp+30h] [rbp-39h] BYREF
  PVOID v33; // [rsp+38h] [rbp-31h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-29h] BYREF

  v1 = TotalMemoryInKilobytes;
  memset_0(&Buffer, 0, sizeof(Buffer));
  v33 = &v32;
  v32 = &v32;
  P = &v30;
  v30 = &v30;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( !v1 )
  {
    v5 = 87;
    goto LABEL_7;
  }
  v4 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( v4 )
  {
    v2 = 1;
    goto LABEL_4;
  }
  SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
  v12 = SystemFirmwareTable;
  if ( !SystemFirmwareTable )
    goto LABEL_8;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, SystemFirmwareTable);
  v3 = Heap;
  if ( !Heap )
    goto LABEL_8;
  v14 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, v12);
  if ( !v14 )
    goto LABEL_8;
  v15 = v3 + 8;
  v16 = (unsigned __int64)&v3[v14];
  while ( 1 )
  {
    if ( (unsigned __int64)v15 >= v16 )
      goto LABEL_47;
    if ( *(_BYTE *)v15 == 127 )
      break;
    if ( (unsigned __int64)(v15 + 2) > v16 )
      goto LABEL_47;
    if ( *(_BYTE *)v15 == 16 )
    {
      if ( *((_BYTE *)v15 + 1) < 6u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
        goto LABEL_47;
      if ( *((_BYTE *)v15 + 5) == 3 )
      {
        v21 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
        v22 = v21;
        if ( !v21 )
          goto LABEL_48;
        *((_WORD *)v21 + 8) = v15[1];
        v23 = v33;
        if ( *(_QWORD ***)v33 != &v32 )
LABEL_49:
          __fastfail(3u);
        v22[1] = v33;
        *v22 = &v32;
        *v23 = v22;
        v33 = v22;
      }
    }
    if ( *(_BYTE *)v15 == 17 )
    {
      if ( *((_BYTE *)v15 + 1) < 0x15u || (unsigned __int64)v15 + *((unsigned __int8 *)v15 + 1) > v16 )
        goto LABEL_47;
      v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
      v19 = v18;
      if ( !v18 )
        goto LABEL_48;
      *(_OWORD *)v18 = 0LL;
      *((_OWORD *)v18 + 1) = 0LL;
      v18[4] = 0LL;
      *((_WORD *)v18 + 8) = v15[2];
      if ( !(unsigned int)GetDeviceMemoryKb(v15, v18 + 3, v18 + 4) )
        goto LABEL_47;
      v20 = P;
      if ( *(_QWORD ***)P != &v30 )
        goto LABEL_49;
      v19[1] = P;
      *v19 = &v30;
      *v20 = v19;
      P = v19;
    }
    v17 = (_WORD *)((char *)v15 + *((unsigned __int8 *)v15 + 1));
    if ( (unsigned __int64)v17 >= v16 )
      goto LABEL_47;
    do
    {
      if ( !*v17 )
        break;
      v17 = (_WORD *)((char *)v17 + 1);
    }
    while ( (unsigned __int64)v17 < v16 );
    v15 = v17 + 1;
  }
  v29 = v30;
  if ( v30 == &v30 )
  {
LABEL_47:
    RtlSetLastWin32Error(0xDu);
LABEL_48:
    v1 = TotalMemoryInKilobytes;
    goto LABEL_8;
  }
  v24 = 0LL;
  v25 = 0LL;
  if ( v30 == &v30 )
    goto LABEL_63;
  do
  {
    v26 = v32;
    if ( v32 != &v32 )
    {
      while ( *((_WORD *)v29 + 8) != *((_WORD *)v26 + 8) )
      {
        v26 = (_QWORD *)*v26;
        if ( v26 == &v32 )
          goto LABEL_57;
      }
      v27 = v29[4];
      v28 = v27 + v24;
      if ( !v27 )
        v28 = v24;
      v24 = v28;
      if ( v29[3] )
      {
        v25 += v29[3];
        v2 = 1;
      }
    }
LABEL_57:
    v29 = (_QWORD *)*v29;
  }
  while ( v29 != &v30 );
  if ( !v2 || !v25 )
  {
LABEL_63:
    v2 = 0;
    goto LABEL_47;
  }
  v1 = TotalMemoryInKilobytes;
  v4 = v25 - v24;
  _InterlockedExchange64(&SmbiosTotalMemory, v25 - v24);
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v2 = 0;
    goto LABEL_8;
  }
  if ( Buffer.ullTotalPhys >> 10 > v4 )
  {
    v2 = 0;
    v5 = 13;
LABEL_7:
    RtlSetLastWin32Error(v5);
    goto LABEL_8;
  }
  while ( 1 )
  {
LABEL_8:
    v6 = P;
    if ( *(_QWORD ***)P != &v30 )
      goto LABEL_49;
    v7 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v7 != P )
      goto LABEL_49;
    P = (PVOID)*((_QWORD *)P + 1);
    *v7 = &v30;
    if ( v6 == &v30 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  while ( 1 )
  {
    v8 = v33;
    if ( *(_QWORD ***)v33 != &v32 )
      goto LABEL_49;
    v9 = (PVOID *)*((_QWORD *)v33 + 1);
    if ( *v9 != v33 )
      goto LABEL_49;
    v33 = (PVOID)*((_QWORD *)v33 + 1);
    *v9 = &v32;
    if ( v8 == &v32 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v2 )
    *v1 = v4;
  return v2;
}
