/*
 * XREFs of MiProcessWsInSwapSupportParallel
 * Callers:
 *     MmInSwapWorkingSet
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     KeQueryPriorityThread
 *     KeWaitForSingleObject
 *     MiAllocatePool
 *     MiGetAvailablePagesBelowPriority
 *     MiInSwapPrefetchWorker
 */

__int64 __fastcall MiProcessWsInSwapSupportParallel(_QWORD *a1, LARGE_INTEGER a2, int a3)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  __int64 v7; // r15
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned __int64 v10; // rbp
  __int64 v11; // r13
  unsigned __int64 v12; // r14
  __int64 Pool; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // r14
  _QWORD *v17; // rax
  LARGE_INTEGER v18; // rax
  __int128 v19; // xmm1
  __int64 v20; // xmm0_8
  unsigned __int64 *v21; // rax
  KPRIORITY PriorityThread; // ecx
  __int64 v23; // rbx
  _QWORD *v24; // r14
  _QWORD *v25; // rbp
  __int64 QuadPart; // r12
  int v27; // r13d
  __int64 v28; // r15
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  Timeout = a2;
  v4 = *(unsigned __int16 *)(a2.QuadPart + 1198);
  v5 = 0;
  v7 = *((_QWORD *)qword_140E30208 + v4);
  if ( *(_DWORD *)(v7 + 1204) != -1
    && *(_BYTE *)(v7 + 1713)
    && (a3 & 4) == 0
    && MiGetAvailablePagesBelowPriority(*((_QWORD **)qword_140E30208 + v4), 6u) >= (unsigned __int64)(2LL * a1[3]) )
  {
    v9 = (unsigned int)KeNumberProcessors_0 >> 1;
    if ( (unsigned int)KeNumberProcessors_0 >> 1 > v8 )
    {
      v9 = v8;
    }
    v10 = (unsigned __int64)(a1[3] + 4095LL) >> 12;
    if ( v9 <= v10 )
    {
      v10 = v9;
    }
    if ( (unsigned int)v10 > 1 )
    {
      v11 = (unsigned int)v10;
      v12 = (16 * ((unsigned int)v10 + 2 * v10) + 127) & 0xFFFFFFFFFFFFFFF8uLL;
      Pool = MiAllocatePool(0x40uLL, v12 + ((unsigned __int64)(unsigned int)v10 << 16));
      v14 = (char *)Pool;
      if ( Pool )
      {
        v15 = Pool + v12;
        *(_QWORD *)Pool = 0LL;
        v16 = Pool + 96;
        *(_DWORD *)(Pool + 88) = v10;
        *(_WORD *)(Pool + 96) = 0;
        v17 = (_QWORD *)(Pool + 104);
        v17[1] = v17;
        *v17 = v17;
        v18 = Timeout;
        *(_BYTE *)(v16 + 2) = 6;
        *(_DWORD *)(v16 + 4) = 0;
        *((LARGE_INTEGER *)v14 + 10) = v18;
        *((_QWORD *)v14 + 1) = *a1;
        *((_QWORD *)v14 + 2) = *a1 + 16LL * a1[2];
        *((_QWORD *)v14 + 3) = 0LL;
        *((_DWORD *)v14 + 8) = a3 | 1;
        v19 = *((_OWORD *)v14 + 1);
        *(_OWORD *)(v14 + 40) = *(_OWORD *)v14;
        v20 = *((_QWORD *)v14 + 4);
        *(_OWORD *)(v14 + 56) = v19;
        *((_QWORD *)v14 + 9) = v20;
        *((_QWORD *)v14 + 5) = 0LL;
        *((_DWORD *)v14 + 18) = a3 | 8;
        if ( (a3 & 1) != 0 )
        {
          *((_QWORD *)v14 + 7) = *a1;
        }
        v21 = (unsigned __int64 *)(v14 + 160);
        do
        {
          *v21 = v15;
          v15 += 0x10000LL;
          *(v21 - 1) = (unsigned __int64)v14;
          v21 += 6;
          --v11;
        }
        while ( v11 );
        PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
        Timeout = *(LARGE_INTEGER *)(v7 + 184);
        v23 = (unsigned int)(v10 - 1);
        v24 = v14 + 144;
        v25 = v14 + 120;
        QuadPart = Timeout.QuadPart;
        v27 = PriorityThread + 32;
        v28 = (unsigned int)v23;
        do
        {
          *v24 = v25;
          *(v24 - 1) = MiInSwapPrefetchWorker;
          *(v24 - 3) = 0LL;
          ExQueueWorkItemToPartition(v25, v27, 0xFFFFFFFF, QuadPart);
          v25 += 6;
          v24 += 6;
          --v28;
        }
        while ( v28 );
        MiInSwapPrefetchWorker((__int64)&v14[48 * v23 + 120]);
        do
        {
          Timeout.QuadPart = -600000000LL;
        }
        while ( KeWaitForSingleObject(v14 + 96, WrKernel, 0, 0, &Timeout) );
        v5 = 1;
        ExFreePoolWithTag(v14, 0);
      }
    }
  }
  return v5;
}
