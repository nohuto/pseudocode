/*
 * XREFs of MmOutSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     memset_0
 *     MiAllocatePool
 *     MiAllocateWorkingSetSwapSupport
 *     MiExtendWorkingSetSwapPagefile
 *     MiFindBestOutswapPagefile
 *     MiFreeReservationRuns
 *     MiFreeWorkingSetSwapContext
 *     MiGetFirstVad
 *     MiGetKernelStackSwapSupport
 *     MiGetNextVad
 *     MiGetWorkingSetSwapSupport
 *     MiLockWsSwapExclusive
 *     MiOutSwapWorkingSet
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReleaseSpinLockExclusive
 *     MiReserveWorkingSetSwapSpace
 *     MiUnlockWsSwapExclusive
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 *     SmStoreExistsForProcess
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 *     VmCheckLargePageInswap
 */

__int64 __fastcall MmOutSwapWorkingSet(PEPROCESS Process, int a2)
{
  struct _LIST_ENTRY **p_Blink; // r14
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v6; // ebx
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  int v9; // eax
  unsigned int BestOutswapPagefile; // edi
  __int64 Pool; // rsi
  int v12; // edi
  __int64 v14; // rdx
  __int64 WorkingSetSwapSupport; // rax
  unsigned __int8 v16; // dl
  _QWORD *v17; // rax
  PEX_SPIN_LOCK v18; // rcx
  __int64 v19; // r8
  unsigned __int64 *v20; // rax
  unsigned __int64 v21; // r15
  bool v22; // zf
  __int64 i; // rax
  unsigned __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  PEX_SPIN_LOCK v27; // r15
  __int64 v28; // rdx
  unsigned __int8 v29; // dl
  unsigned int v30; // r15d
  unsigned __int64 *v31; // rax
  int v32; // eax
  int v33; // ecx
  unsigned __int64 *v34; // rdi
  unsigned __int64 *v35; // rdi
  __int64 *v36; // r14
  _QWORD *v37; // r14
  __int64 v39; // [rsp+40h] [rbp-C8h]
  __int64 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h]
  PEX_SPIN_LOCK SpinLock; // [rsp+58h] [rbp-B0h]
  _QWORD v43[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v44; // [rsp+88h] [rbp-80h]
  _BYTE v45[80]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  __int128 v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+F8h] [rbp-10h]
  __int128 v49; // [rsp+108h] [rbp+0h] BYREF
  __int128 v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+128h] [rbp+20h]

  LODWORD(v40) = 0;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v49 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v39 = (__int64)CurrentThread;
  v6 = 0;
  v7 = 0LL;
  memset_0(v43, 0, 0x98uLL);
  v8 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  v9 = v49;
  if ( a2 )
  {
    v9 = 1;
  }
  v41 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  LODWORD(v49) = v9;
  v43[3] = v8;
  if ( SmStoreExistsForProcess((__int64)Process) )
  {
    v44 = -1;
    v6 = 2;
    LODWORD(v49) = v49 | 4;
  }
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v49);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v8, (unsigned int *)&v40);
  if ( BestOutswapPagefile != 16 || v6 == 2 )
  {
    Pool = MiAllocatePool(0x40uLL, 0x50uLL);
    if ( Pool )
    {
      v6 |= 1u;
      MiLockWsSwapExclusive(v39, v8);
      SpinLock = (PEX_SPIN_LOCK)(v8 + 1184);
      LOBYTE(v14) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 1184));
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink, v14);
      if ( WorkingSetSwapSupport )
      {
        if ( WorkingSetSwapSupport == 1 )
        {
          v12 = -1073740682;
        }
        else
        {
          v12 = -1073741791;
          if ( WorkingSetSwapSupport == 2 )
          {
            v12 = -1073741558;
          }
        }
        MiReleaseSpinLockExclusive((_DWORD *)(v8 + 1184), v16);
      }
      else
      {
        v17 = &unk_140E389D8;
        if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
        {
          v17 = p_Blink + 27;
        }
        v18 = SpinLock;
        *v17 = 1LL;
        MiReleaseSpinLockExclusive(v18, v16);
        while ( 1 )
        {
          v7 = (unsigned __int64)p_Blink[17];
          if ( !v7 )
          {
            v12 = -1073741779;
            goto LABEL_33;
          }
          if ( v44 == -1 )
          {
            break;
          }
          v30 = v40;
          v12 = MiReserveWorkingSetSwapSpace(v41, v45, v19, BestOutswapPagefile, v40, (unsigned __int64)p_Blink[17]);
          if ( v12 >= 0 )
          {
            break;
          }
          if ( v30 >= 0x10 )
          {
            goto LABEL_33;
          }
          v12 = MiExtendWorkingSetSwapPagefile(v41, v7, v30);
          if ( v12 < 0 )
          {
            goto LABEL_33;
          }
          BestOutswapPagefile = v30;
        }
        v20 = MiAllocateWorkingSetSwapSupport(v7);
        *(_QWORD *)Pool = v20;
        if ( !v20 )
        {
          goto LABEL_46;
        }
        if ( v44 != -1 )
        {
          *((_DWORD *)v20 + 8) |= 1u;
        }
        v21 = 0LL;
        if ( !a2 )
        {
          goto LABEL_22;
        }
        v21 = (char *)p_Blink[18] - (char *)p_Blink[19];
        if ( v21 > (unsigned __int64)p_Blink[18] )
        {
          v21 = (unsigned __int64)p_Blink[18];
        }
        if ( v21 && (v31 = MiAllocateWorkingSetSwapSupport(v21), (*(_QWORD *)(Pool + 8) = v31) == 0LL) )
        {
LABEL_46:
          v12 = -1073741670;
        }
        else
        {
LABEL_22:
          v22 = Process[3].ProcessListEntry.Blink == 0LL;
          v43[0] = *(_QWORD *)Pool;
          v43[1] = *(_QWORD *)(Pool + 8);
          v43[2] = p_Blink;
          if ( !v22 )
          {
            v32 = VmCheckLargePageInswap((__int64)Process);
            v33 = v48;
            if ( v32 )
            {
              v33 = 1;
            }
            v48 = v33;
          }
          LOCK_ADDRESS_SPACE_SHARED(v39, (__int64)Process);
          if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
          {
            UNLOCK_ADDRESS_SPACE_SHARED(v39, (__int64)Process);
            v12 = -1073741558;
          }
          else
          {
            LOCK_PAGE_TABLE_COMMITMENT(v39, (__int64)Process);
            for ( i = (__int64)MiGetFirstVad((__int64)Process); ; i = MiGetNextVad(v24) )
            {
              v24 = i;
              if ( !i )
              {
                break;
              }
              if ( !(unsigned int)MiVadMapsLargeImage(i) && (unsigned int)MiVadSupportsPrivateCommit(v25) )
              {
                MiOutSwapWorkingSet(
                  (__int64)p_Blink,
                  v24,
                  (*(unsigned int *)(v24 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 32) << 32)) << 12,
                  ((*(unsigned int *)(v24 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 33) << 32)) << 12) | 0xFFF,
                  (__int64)v43);
              }
            }
            UNLOCK_PAGE_TABLE_COMMITMENT(v39, (__int64)Process);
            UNLOCK_ADDRESS_SPACE_SHARED(v39, (__int64)Process);
            if ( *(_QWORD *)(*(_QWORD *)Pool + 16LL) < v7 )
            {
              v34 = MiReAllocateWorkingSetSwapSupport(*(_QWORD *)Pool);
              if ( v34 )
              {
                ExFreePoolWithTag(*(PVOID *)Pool, 0);
                *(_QWORD *)Pool = v34;
              }
            }
            v26 = *(_QWORD *)(Pool + 8);
            if ( v26 )
            {
              if ( *(_QWORD *)(v26 + 16) < v21 )
              {
                v35 = MiReAllocateWorkingSetSwapSupport(v26);
                if ( v35 )
                {
                  ExFreePoolWithTag(*(PVOID *)(Pool + 8), 0);
                  *(_QWORD *)(Pool + 8) = v35;
                }
              }
            }
            v7 = *(_QWORD *)(*(_QWORD *)Pool + 24LL);
            MiGetKernelStackSwapSupport(Pool, (__int64)Process);
            v6 |= 4u;
            v12 = 0;
          }
        }
LABEL_33:
        v27 = SpinLock;
        LOBYTE(v28) = ExAcquireSpinLockExclusive(SpinLock);
        if ( MiGetWorkingSetSwapSupport((__int64)p_Blink, v28) == 1 )
        {
          if ( v6 < 4 )
          {
            if ( ((_DWORD)p_Blink[23] & 0xF) == 1 )
            {
              v37 = &unk_140E389D8;
            }
            else
            {
              v37 = p_Blink + 27;
            }
            *v37 = 0LL;
          }
          else
          {
            if ( ((_DWORD)p_Blink[23] & 0xF) == 1 )
            {
              v36 = (__int64 *)&unk_140E389D8;
            }
            else
            {
              v36 = (__int64 *)(p_Blink + 27);
            }
            *v36 = Pool;
            Pool = 0LL;
            v12 = 0;
          }
        }
        else
        {
          v12 = -1073741558;
        }
        MiReleaseSpinLockExclusive(v27, v29);
        v8 = v41;
        MiFreeReservationRuns(v41, (unsigned __int64)v45);
        if ( !Pool )
        {
          goto LABEL_8;
        }
      }
      MiFreeWorkingSetSwapContext(v8, Pool);
    }
    else
    {
      v12 = -1073741670;
    }
LABEL_8:
    CurrentThread = (struct _KTHREAD *)v39;
    goto LABEL_9;
  }
  v12 = -1073741497;
LABEL_9:
  if ( (v6 & 1) != 0 )
  {
    MiUnlockWsSwapExclusive((__int64)CurrentThread, v8);
  }
  *((_QWORD *)&v49 + 1) = v46;
  v50 = v47;
  LODWORD(v51) = v12;
  *(_QWORD *)&v49 = v7;
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v49);
  return (unsigned int)v12;
}
