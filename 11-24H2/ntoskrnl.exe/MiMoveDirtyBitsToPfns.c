/*
 * XREFs of MiMoveDirtyBitsToPfns
 * Callers:
 *     MiBeginHoldingDirtyFaults
 *     MiProcessVaRangesInfoClass
 *     NtResetWriteWatch
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetProcessorFlushList
 *     MiGetVadMandatoryPageSize
 *     MiInitializeTbFlushList
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetShared
 *     MiMakePteClean
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     RtlClearBitsEx
 */

char __fastcall MiMoveDirtyBitsToPfns(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  char v4; // di
  __int64 *v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r15
  _KPROCESS *Process; // rcx
  volatile _KAFFINITY_EX *ActiveProcessors; // r13
  _KPROCESS *v11; // r12
  __int64 *ProcessorFlushList; // r14
  char v13; // si
  int v14; // edi
  unsigned __int64 v15; // rcx
  unsigned __int64 NextPageTable; // r13
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  int v19; // r15d
  unsigned __int64 LeafVa; // rax
  __int64 v22; // r10
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned __int64 v27; // r11
  unsigned __int64 SizeOfBitMap; // rbp
  unsigned __int64 v29; // rbp
  __int64 v30; // rdx
  _QWORD *i; // rdi
  int v32; // [rsp+30h] [rbp-78h]
  unsigned int v33; // [rsp+34h] [rbp-74h] BYREF
  int v34; // [rsp+38h] [rbp-70h]
  unsigned __int64 LockedVadEvent; // [rsp+40h] [rbp-68h]
  _RTL_BITMAP_EX *v36; // [rsp+48h] [rbp-60h]
  volatile _KAFFINITY_EX *v37; // [rsp+50h] [rbp-58h]
  unsigned __int64 v38; // [rsp+58h] [rbp-50h]
  char v39; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v40; // [rsp+B8h] [rbp+10h]
  int v43; // [rsp+C8h] [rbp+20h]

  v4 = a4;
  v5 = 0LL;
  v33 = 0;
  v32 = 0;
  v6 = 0LL;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v40 = v8;
  Process = KeGetCurrentThread()->ApcState.Process;
  v34 = v4 & 1;
  ActiveProcessors = Process[2].ActiveProcessors;
  v11 = (_KPROCESS *)((char *)Process + 1024);
  v37 = ActiveProcessors;
  if ( (v4 & 1) != 0 )
  {
    v4 = a4;
    LockedVadEvent = MiLocateLockedVadEvent(a3, 4);
    v36 = (_RTL_BITMAP_EX *)(LockedVadEvent + 16);
    ActiveProcessors = v37;
  }
  else
  {
    v36 = 0LL;
    LockedVadEvent = 0LL;
  }
  ProcessorFlushList = v5;
  v39 = MiLockWorkingSetShared(v11);
  v13 = v39;
  if ( v7 <= v8 )
  {
    v14 = v4 & 2;
    v43 = v14;
    do
    {
      if ( v6 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTable((__int64)v11, v6);
        v6 = 0LL;
        if ( (unsigned int)MiWorkingSetIsContended((__int64)v11, 0) || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared((__int64)v11, v13);
          MiLockWorkingSetShared(v11);
        }
      }
      if ( v14 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)&ActiveProcessors[5].StaticBitmap[8]);
      }
      NextPageTable = MiGetNextPageTable(v7, v8, v13, 1, &v33);
      v17 = NextPageTable;
      if ( NextPageTable )
      {
        v6 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( v33 )
        {
          v17 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v15 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( v33 > 1 )
          {
            v30 = v33 - 1;
            do
            {
              v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              v15 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              --v30;
            }
            while ( v30 );
          }
          v6 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          for ( i = (_QWORD *)(v17 + 8);
                ((unsigned __int16)i & 0xFFF) != 0 && (unsigned __int64)i <= v15 && (*i & 0x81) == 0x81;
                ++i )
          {
            ;
          }
          v18 = (unsigned __int64)(i - 1);
        }
        else
        {
          v18 = v8;
          if ( (NextPageTable & 0xFFFFFFFFFFFFF000uLL) + 4088 <= v8 )
          {
            v18 = (NextPageTable & 0xFFFFFFFFFFFFF000uLL) + 4088;
          }
        }
      }
      else
      {
        v18 = v8;
      }
      if ( v34 )
      {
        MiGetVadMandatoryPageSize(a3);
        LeafVa = MiGetLeafVa(v7);
        v38 = ((LeafVa >> 12) - v22) / v23;
        v24 = MiGetLeafVa(v18 + 8);
        if ( v24 <= (((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12) | 0xFFF) )
        {
          SizeOfBitMap = ((v24 >> 12) - v26) / v27;
        }
        else
        {
          SizeOfBitMap = v36->SizeOfBitMap;
        }
        v29 = SizeOfBitMap - v25;
        v32 = 1;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
        RtlClearBitsEx(v36, v38, v29);
      }
      if ( !NextPageTable )
      {
        break;
      }
      if ( v17 <= v18 )
      {
        v19 = v34;
        do
        {
          LOBYTE(v15) = (*(_QWORD *)v17 & 1) != 0;
          if ( (((*(_QWORD *)v17 & 0x42) != 0) & (unsigned __int8)v15) != 0 && (v19 || !v43 || *(__int64 *)v17 >= 0) )
          {
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)v11,
                *((_DWORD *)ProcessorFlushList + 3),
                0,
                10);
            }
            MiMakePteClean(v15, v17, (__int64)ProcessorFlushList);
          }
          v17 += 8LL;
        }
        while ( v17 <= v18 );
        v8 = v40;
      }
      if ( v32 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
        v32 = 0;
      }
      v14 = v43;
      v7 = ((MiGetLeafVa(v17) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v13 = v39;
      ActiveProcessors = v37;
    }
    while ( v7 <= v8 );
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v32 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 8));
    }
    if ( v6 )
    {
      MiUnlockPageTable((__int64)v11, v6);
    }
    v13 = v39;
  }
  return MiUnlockWorkingSetShared((__int64)v11, v13);
}
