/*
 * XREFs of MmOutSwapVirtualAddresses
 * Callers:
 *     SmPerformStoreSwapOperation
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     memset_0
 *     MiAllocateWorkingSetSwapSupport
 *     MiExtendWorkingSetSwapPagefile
 *     MiFindBestOutswapPagefile
 *     MiFreeReservationRuns
 *     MiLocateAddress
 *     MiLockWsSwapExclusive
 *     MiOutSwapWorkingSet
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReserveWorkingSetSwapSpace
 *     MiUnlockWsSwapExclusive
 *     MiValidateMemoryRangeEntries
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MmOutSwapVirtualAddresses(
        PEPROCESS Process,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 **a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Blink_high; // rcx
  __int64 v9; // r13
  __int64 v11; // r8
  unsigned __int64 v12; // rsi
  unsigned int v13; // r15d
  int v14; // ebx
  struct _KTHREAD *v15; // r15
  unsigned __int64 *WorkingSetSwapSupport; // rax
  unsigned __int64 *v17; // rbx
  unsigned __int64 *i; // r12
  struct _LIST_ENTRY *Address; // rax
  int Flink; // ecx
  unsigned __int64 *v21; // rdi
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int BestOutswapPagefile; // [rsp+34h] [rbp-CCh]
  struct _KTHREAD *v24; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 **v26; // [rsp+48h] [rbp-B8h]
  _QWORD v27[5]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[80]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int128 v30; // [rsp+D0h] [rbp-30h]
  __int128 v31; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+10h]

  v25 = 0LL;
  v22 = 0;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v26 = a4;
  v24 = CurrentThread;
  v9 = *((_QWORD *)qword_140E30208 + Blink_high);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v9, &v22);
  if ( BestOutswapPagefile == 16 )
  {
    return 3221225799LL;
  }
  LODWORD(v31) = 2;
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v31);
  MiValidateMemoryRangeEntries(a2, a3, &v25);
  memset_0(v27, 0, 0x98uLL);
  MiLockWsSwapExclusive(CurrentThread, v9);
  v12 = v25;
  v13 = v22;
  while ( 1 )
  {
    v14 = MiReserveWorkingSetSwapSpace(v9, v28, v11, BestOutswapPagefile, v13, v12);
    if ( v14 >= 0 )
    {
      break;
    }
    if ( v13 < 0x10 )
    {
      BestOutswapPagefile = v13;
      v14 = MiExtendWorkingSetSwapPagefile(v9, v12, v13);
      if ( v14 >= 0 )
      {
        continue;
      }
    }
    v15 = v24;
    goto LABEL_8;
  }
  WorkingSetSwapSupport = MiAllocateWorkingSetSwapSupport(v12);
  v15 = v24;
  v17 = WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    v27[0] = WorkingSetSwapSupport;
    v27[2] = (char *)Process + 1024;
    v27[3] = v9;
    LOCK_ADDRESS_SPACE_SHARED((__int64)v24, (__int64)Process);
    LOCK_PAGE_TABLE_COMMITMENT((__int64)v15, (__int64)Process);
    for ( i = &a2[2 * a3]; a2 < i; a2 += 2 )
    {
      Address = MiLocateAddress(*a2);
      if ( Address )
      {
        Flink = (int)Address[3].Flink;
        if ( (Flink & 0x70) == 0
          && (Flink & 0x200000) != 0
          && (Flink & 0x800000) == 0
          && (Flink & 0x180000u) < 0x100000
          && (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) >= (*a2 + a2[1] - 1) >> 12 )
        {
          MiOutSwapWorkingSet(
            (__int64)&Process[2].ReadyListHead.Blink,
            (__int64)Address,
            *a2,
            *a2 + a2[1] - 1,
            (__int64)v27);
        }
      }
    }
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)v15, (__int64)Process);
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)v15, (__int64)Process);
    if ( v17[2] < v12 )
    {
      v21 = MiReAllocateWorkingSetSwapSupport((__int64)v17);
      if ( v21 )
      {
        ExFreePoolWithTag(v17, 0);
        v17 = v21;
      }
    }
    v12 = v17[3];
    *v26 = v17;
    v14 = 0;
  }
  else
  {
    v14 = -1073741670;
  }
LABEL_8:
  MiFreeReservationRuns(v9, (unsigned __int64)v28);
  MiUnlockWsSwapExclusive(v15, v9);
  *((_QWORD *)&v31 + 1) = v29;
  v32 = v30;
  LODWORD(v33) = v14;
  *(_QWORD *)&v31 = v12;
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v31);
  return (unsigned int)v14;
}
