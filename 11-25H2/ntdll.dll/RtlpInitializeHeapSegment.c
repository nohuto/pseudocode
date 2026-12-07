/*
 * XREFs of RtlpInitializeHeapSegment
 * Callers:
 *     RtlpCreateHeap
 *     RtlpExtendHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlLogStackBackTraceEx
 *     RtlpCreateUCREntry
 *     RtlpGetHeapProtection
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
 *     RtlpLogHeapFailure
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpInitializeHeapSegment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char *BaseAddress,
        unsigned __int64 a8)
{
  unsigned __int64 v9; // r15
  __int64 v12; // rsi
  char *v13; // r8
  signed __int64 v14; // rsi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  ULONG PageProtection; // eax
  _BYTE *v19; // rcx
  __int64 v20; // r15
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v26; // r8
  unsigned __int64 *v27; // rdi
  __int64 *v28; // rax
  ULONG_PTR RegionSize[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int NtGlobalFlag; // [rsp+88h] [rbp+48h]
  __int64 v31; // [rsp+98h] [rbp+58h]

  RegionSize[0] = 0LL;
  v9 = a8;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  if ( a8 - a6 > 0xFFFFF000 )
  {
    return 0;
  }
  v12 = a3 + 15;
  v13 = BaseAddress;
  v14 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  v31 = (__int64)(a8 - a6) / 4096;
  a8 = v14 >> 4;
  v15 = v14 + a2;
  v16 = v14 + a2 + 80;
  if ( v16 >= (unsigned __int64)BaseAddress )
  {
    if ( v16 < v9 )
    {
      v17 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
      RegionSize[0] = (v15 - (_QWORD)BaseAddress + 4111) & 0xFFFFFFFFFFFFF000uLL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(RegionSize[0], v17, a1, (__int64 *)(a1 + 376)) )
      {
        PageProtection = RtlpGetHeapProtection(a1, 1);
        if ( ZwAllocateVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID *)&BaseAddress,
               0LL,
               RegionSize,
               0x1000u,
               PageProtection) >= 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v19 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v19 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v19 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapCommit(a1, (__int64)BaseAddress, RegionSize[0], 3);
          }
          v13 = &BaseAddress[RegionSize[0]];
          BaseAddress += RegionSize[0];
          goto LABEL_13;
        }
      }
      ++*(_DWORD *)(a1 + 640);
    }
    return 0;
  }
LABEL_13:
  *(_WORD *)(a2 + 10) = 1;
  *(_BYTE *)(a2 + 15) = 1;
  v20 = (__int64)(v9 - (_QWORD)v13) / 4096;
  *(_WORD *)(a2 + 8) = a8;
  *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 140);
  if ( (NtGlobalFlag & 0x1000) != 0 )
  {
    v21 = RtlLogStackBackTraceEx(1);
    v13 = BaseAddress;
    *(_WORD *)(a2 + 88) = v21;
  }
  *(_DWORD *)(a2 + 80) = 0;
  *(_DWORD *)(a2 + 20) = a5;
  *(_QWORD *)(a2 + 40) = a1;
  *(_DWORD *)(a2 + 56) = v31;
  *(_DWORD *)(a2 + 16) = -1114130;
  *(_QWORD *)(a2 + 48) = a6;
  *(_QWORD *)(a2 + 64) = v15;
  v22 = (unsigned int)((_DWORD)v31 << 12);
  *(_QWORD *)(a2 + 72) = a6 + v22;
  *(_QWORD *)(a1 + 576) += v22;
  *(_QWORD *)(a1 + 568) += v22;
  *(_QWORD *)(a2 + 104) = a2 + 96;
  *(_QWORD *)(a2 + 96) = a2 + 96;
  *(_BYTE *)(a2 + 14) = *(_QWORD *)(a2 + 40) != a2;
  *(_WORD *)(v15 + 12) = *(_WORD *)(a1 + 140) ^ *(_WORD *)(a2 + 8);
  v23 = *(_QWORD *)(a2 + 40);
  if ( v23 == a2 )
  {
    LOBYTE(v24) = 0;
  }
  else
  {
    v24 = ((unsigned __int64)v14 >> 16) + 1;
    if ( v24 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v23, v15, a2, 0LL, 0LL);
      v13 = BaseAddress;
    }
  }
  *(_BYTE *)(v15 + 14) = v24;
  RtlpCreateUCREntry(a1, a2, (__int64)(v13 - 48), (unsigned int)((_DWORD)v20 << 12), v15, (__int64 *)RegionSize);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  if ( RegionSize[0] )
  {
    RtlpInsertFreeBlock(a1, v15, RegionSize[0]);
  }
  v26 = a1 + 288;
  v27 = (unsigned __int64 *)(a2 + 24);
  v28 = *(__int64 **)(a1 + 296);
  if ( *v28 == a1 + 288 )
  {
    *v27 = v26;
    v27[1] = (unsigned __int64)v28;
    *v28 = (__int64)v27;
    *(_QWORD *)(a1 + 296) = v27;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, v26, 0LL, *v28, 0LL);
  }
  ++*(_DWORD *)(a1 + 608);
  return 1;
}
