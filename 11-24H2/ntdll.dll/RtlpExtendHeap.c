/*
 * XREFs of RtlpExtendHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpFindAndCommitPages
 *     RtlpGetHeapProtection
 *     RtlpHeapLogRangeReserve
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

unsigned __int64 __fastcall RtlpExtendHeap(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  int v7; // edx
  unsigned __int64 result; // rax
  ULONG_PTR v9; // r14
  unsigned __int64 v10; // rcx
  ULONG PageProtection; // r15d
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int8 *v16; // rdi
  _BYTE *v17; // rcx
  unsigned __int8 *v18; // rdi
  _BYTE *v19; // rcx
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rdx
  int v22; // r8d
  ULONG_PTR v23[2]; // [rsp+40h] [rbp-20h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+38h] BYREF
  PVOID BaseAddress; // [rsp+A0h] [rbp+40h] BYREF
  ULONG_PTR v26; // [rsp+A8h] [rbp+48h] BYREF

  v26 = 0LL;
  v23[0] = ((_DWORD)a2 + 4095) & 0xFFFFF000;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  v4 = 0LL;
  v5 = RtlpFindAndCommitPages(a1, v23);
  if ( v5 )
  {
    v23[0] >>= 4;
    v6 = RtlpCoalesceFreeBlocks(a1, v5, v23, 0);
    RtlpInsertFreeBlock(a1, v6, v23[0]);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v7 = *(_DWORD *)(v6 + 8) ^ *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v6 + 8) = v7;
      if ( HIBYTE(v7) != ((unsigned __int8)v7 ^ (unsigned __int8)(BYTE1(v7) ^ BYTE2(v7))) )
      {
        RtlpAnalyzeHeapFailure(a1, v6);
      }
    }
    return v6;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    goto LABEL_7;
  }
  v9 = a2 + 0x2000;
  v10 = a2 + 0x2000;
  if ( a2 + 0x2000 <= *(_QWORD *)(a1 + 160) )
  {
    v10 = *(_QWORD *)(a1 + 160);
  }
  if ( (*(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408)) && v10 >= 0x3F4000 )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000000u;
  }
  RegionSize = (v10 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  if ( RegionSize >= 0xFD0000 )
  {
    RegionSize = 16580608LL;
  }
  PageProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    while ( RegionSize != v9 )
    {
      RegionSize >>= 1;
      if ( RegionSize < v9 )
      {
        RegionSize = a2 + 0x2000;
      }
      if ( ZwAllocateVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             0LL,
             &RegionSize,
             0x2000u,
             PageProtection) >= 0 )
      {
        goto LABEL_19;
      }
    }
    ++*(_DWORD *)(a1 + 640);
    goto LABEL_7;
  }
LABEL_19:
  v12 = a2 + 4096;
  *(_QWORD *)(a1 + 160) += RegionSize;
  if ( a2 + 4096 <= *(_QWORD *)(a1 + 168) )
  {
    v12 = *(_QWORD *)(a1 + 168);
  }
  v13 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
  v26 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)RtlpHpHeapCheckCommitLimit(v26, v13, a1, (__int64 *)(a1 + 376))
    || ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v26, 0x1000u, PageProtection) < 0
    || !RtlpInitializeHeapSegment(
          a1,
          (__int64)BaseAddress,
          112LL,
          v15,
          2,
          (__int64)BaseAddress,
          (char *)BaseAddress + v26,
          (unsigned __int64)BaseAddress + RegionSize - 4096) )
  {
    RtlpSecMemFreeVirtualMemory(v14, &BaseAddress, &RegionSize, 0x8000u);
LABEL_7:
    if ( *(char *)(a1 + 112) >= 0
      || (result = RtlpCoalesceHeap(a1), (v4 = (_BYTE *)result) == 0LL)
      || *(unsigned __int16 *)(result + 8) < a2 )
    {
      result = 0LL;
      if ( v4 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v4[11] = v4[8] ^ v4[9] ^ v4[10];
          *((_DWORD *)v4 + 2) ^= *(_DWORD *)(a1 + 136);
        }
      }
    }
    return result;
  }
  v16 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v17 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v17 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v17 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v26, 4);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v26, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v16);
  }
  v18 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v19 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v19 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v19 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v26, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v18);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v20 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v20 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v20 )
  {
    RtlpHeapLogRangeReserve(a1, (__int64)BaseAddress, RegionSize);
  }
  v21 = *((_QWORD *)BaseAddress + 8);
  if ( *(_DWORD *)(a1 + 124) )
  {
    v22 = *(_DWORD *)(v21 + 8) ^ *(_DWORD *)(a1 + 136);
    *(_DWORD *)(v21 + 8) = v22;
    if ( HIBYTE(v22) != ((unsigned __int8)v22 ^ (unsigned __int8)(BYTE1(v22) ^ BYTE2(v22))) )
    {
      RtlpAnalyzeHeapFailure(a1, v21);
    }
  }
  return *((_QWORD *)BaseAddress + 8);
}
