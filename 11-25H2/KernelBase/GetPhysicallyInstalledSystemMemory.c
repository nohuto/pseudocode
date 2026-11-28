/*
 * XREFs of GetPhysicallyInstalledSystemMemory @ 0x1800BBC50
 * Callers:
 *     <none>
 * Callees:
 *     GlobalMemoryStatusEx @ 0x1800BC0D0 (GlobalMemoryStatusEx.c)
 *     GetDeviceMemoryKb @ 0x1800BC2F0 (GetDeviceMemoryKb.c)
 *     GetSystemFirmwareTable @ 0x1800BC3B0 (GetSystemFirmwareTable.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall GetPhysicallyInstalledSystemMemory(PULONGLONG TotalMemoryInKilobytes)
{
  DWORDLONG v2; // rdi
  BOOL v3; // r15d
  char *v4; // r13
  ULONG v5; // ecx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  UINT SystemFirmwareTable; // ebx
  char *Heap; // rax
  UINT v13; // eax
  _WORD *v14; // rbx
  unsigned __int64 v15; // r14
  _WORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // r12
  _QWORD *v25; // rax
  __int64 v26; // rsi
  _QWORD *v27; // [rsp+20h] [rbp-49h] BYREF
  PVOID P; // [rsp+28h] [rbp-41h]
  _QWORD *v29; // [rsp+30h] [rbp-39h] BYREF
  PVOID v30; // [rsp+38h] [rbp-31h]
  _MEMORYSTATUSEX Buffer; // [rsp+40h] [rbp-29h] BYREF
  char *v33; // [rsp+E8h] [rbp+7Fh]

  memset_0(&Buffer, 0, sizeof(Buffer));
  v30 = &v29;
  v29 = &v29;
  P = &v27;
  v27 = &v27;
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  if ( !TotalMemoryInKilobytes )
  {
    v5 = 87;
    goto LABEL_8;
  }
  v2 = _InterlockedExchangeAdd64(&SmbiosTotalMemory, 0LL);
  if ( !v2 )
  {
    SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
    if ( !SystemFirmwareTable )
      goto LABEL_9;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, SystemFirmwareTable);
    v33 = Heap;
    v4 = Heap;
    if ( !Heap )
      goto LABEL_9;
    v13 = GetSystemFirmwareTable(0x52534D42u, 0, Heap, SystemFirmwareTable);
    if ( !v13 )
      goto LABEL_9;
    v14 = v4 + 8;
    v15 = (unsigned __int64)&v4[v13];
    while ( (unsigned __int64)v14 < v15 )
    {
      if ( *(_BYTE *)v14 == 127 )
      {
        v25 = v27;
        if ( v27 == &v27 )
          goto LABEL_7;
        v26 = 0LL;
        v24 = 0LL;
        do
        {
          v23 = v29;
          if ( v29 != &v29 )
          {
            while ( *((_WORD *)v25 + 8) != *((_WORD *)v23 + 8) )
            {
              v23 = (_QWORD *)*v23;
              if ( v23 == &v29 )
                goto LABEL_56;
            }
            if ( v25[4] )
              v24 += v25[4];
            if ( v25[3] )
            {
              v26 += v25[3];
              v3 = 1;
            }
          }
LABEL_56:
          v25 = (_QWORD *)*v25;
        }
        while ( v25 != &v27 );
        v4 = v33;
        if ( v3 && v26 )
        {
          v2 = v26 - v24;
          _InterlockedExchange64(&SmbiosTotalMemory, v26 - v24);
          goto LABEL_4;
        }
        goto LABEL_6;
      }
      if ( (unsigned __int64)(v14 + 2) > v15 )
        goto LABEL_7;
      if ( *(_BYTE *)v14 == 16 )
      {
        if ( *((_BYTE *)v14 + 1) < 6u || (unsigned __int64)v14 + *((unsigned __int8 *)v14 + 1) > v15 )
          goto LABEL_7;
        if ( *((_BYTE *)v14 + 5) == 3 )
        {
          v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
          v21 = v20;
          if ( !v20 )
            goto LABEL_9;
          *((_WORD *)v20 + 8) = v14[1];
          v22 = v30;
          if ( *(_QWORD ***)v30 != &v29 )
            goto LABEL_66;
          v21[1] = v30;
          *v21 = &v29;
          *v22 = v21;
          v30 = v21;
        }
      }
      if ( *(_BYTE *)v14 == 17 )
      {
        if ( *((_BYTE *)v14 + 1) < 0x15u || (unsigned __int64)v14 + *((unsigned __int8 *)v14 + 1) > v15 )
          goto LABEL_7;
        v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
        v18 = v17;
        if ( !v17 )
          goto LABEL_9;
        *(_OWORD *)v17 = 0LL;
        *((_OWORD *)v17 + 1) = 0LL;
        v17[4] = 0LL;
        *((_WORD *)v17 + 8) = v14[2];
        if ( !(unsigned int)GetDeviceMemoryKb(v14, v17 + 3, v17 + 4) )
          goto LABEL_7;
        v19 = P;
        if ( *(_QWORD ***)P != &v27 )
          goto LABEL_66;
        v18[1] = P;
        *v18 = &v27;
        *v19 = v18;
        P = v18;
      }
      v16 = (_WORD *)((char *)v14 + *((unsigned __int8 *)v14 + 1));
      if ( (unsigned __int64)v16 >= v15 )
        goto LABEL_7;
      do
      {
        if ( !*v16 )
          break;
        v16 = (_WORD *)((char *)v16 + 1);
      }
      while ( (unsigned __int64)v16 < v15 );
      v14 = v16 + 1;
    }
    goto LABEL_7;
  }
  v3 = 1;
LABEL_4:
  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0;
    goto LABEL_9;
  }
  if ( Buffer.ullTotalPhys >> 10 > v2 )
  {
LABEL_6:
    v3 = 0;
LABEL_7:
    v5 = 13;
LABEL_8:
    RtlSetLastWin32Error(v5);
  }
LABEL_9:
  v6 = P;
  v7 = (_QWORD *)*((_QWORD *)P + 1);
  if ( *(_QWORD ***)P != &v27 )
    goto LABEL_66;
  while ( 1 )
  {
    if ( (_QWORD *)*v7 != v6 )
      goto LABEL_66;
    P = v7;
    *v7 = &v27;
    if ( v6 == &v27 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v6 = P;
    if ( *(_QWORD ***)P != &v27 )
      goto LABEL_66;
    v7 = (_QWORD *)*((_QWORD *)P + 1);
  }
  v8 = v30;
  v9 = (_QWORD *)*((_QWORD *)v30 + 1);
  if ( *(_QWORD ***)v30 != &v29 )
LABEL_66:
    __fastfail(3u);
  while ( 1 )
  {
    if ( (_QWORD *)*v9 != v8 )
      goto LABEL_66;
    v30 = v9;
    *v9 = &v29;
    if ( v8 == &v29 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v8 = v30;
    if ( *(_QWORD ***)v30 != &v29 )
      goto LABEL_66;
    v9 = (_QWORD *)*((_QWORD *)v30 + 1);
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  if ( v3 )
    *TotalMemoryInKilobytes = v2;
  return v3;
}
