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
  __int64 WorkingSetSwapSupport; // rax
  unsigned __int8 v15; // dl
  _QWORD *v16; // rax
  PEX_SPIN_LOCK v17; // rcx
  __int64 v18; // r8
  unsigned __int64 *v19; // rax
  unsigned __int64 v20; // r15
  bool v21; // zf
  __int64 i; // rax
  unsigned __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rcx
  PEX_SPIN_LOCK v26; // r15
  unsigned __int8 v27; // dl
  unsigned int v28; // r15d
  unsigned __int64 *v29; // rax
  int v30; // eax
  int v31; // ecx
  unsigned __int64 *v32; // rdi
  unsigned __int64 *v33; // rdi
  __int64 *v34; // r14
  _QWORD *v35; // r14
  __int64 v37; // [rsp+40h] [rbp-C8h]
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h]
  PEX_SPIN_LOCK SpinLock; // [rsp+58h] [rbp-B0h]
  _QWORD v41[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v42; // [rsp+88h] [rbp-80h]
  _BYTE v43[80]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h]
  __int128 v45; // [rsp+E8h] [rbp-20h]
  int v46; // [rsp+F8h] [rbp-10h]
  __int128 v47; // [rsp+108h] [rbp+0h] BYREF
  __int128 v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+128h] [rbp+20h]

  LODWORD(v38) = 0;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v47 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v37 = (__int64)CurrentThread;
  v6 = 0;
  v7 = 0LL;
  memset_0(v41, 0, 0x98uLL);
  v8 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  v9 = v47;
  if ( a2 )
  {
    v9 = 1;
  }
  v39 = *((_QWORD *)qword_140E30208 + *((unsigned __int16 *)p_Blink + 87));
  LODWORD(v47) = v9;
  v41[3] = v8;
  if ( SmStoreExistsForProcess((__int64)Process) )
  {
    v42 = -1;
    v6 = 2;
    LODWORD(v47) = v47 | 4;
  }
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v47);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v8, (unsigned int *)&v38);
  if ( BestOutswapPagefile != 16 || v6 == 2 )
  {
    Pool = MiAllocatePool(0x40uLL, 0x50uLL);
    if ( Pool )
    {
      v6 |= 1u;
      MiLockWsSwapExclusive(v37, v8);
      SpinLock = (PEX_SPIN_LOCK)(v8 + 1184);
      ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 1184));
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink);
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
        MiReleaseSpinLockExclusive((_DWORD *)(v8 + 1184), v15);
      }
      else
      {
        v16 = &unk_140E389D8;
        if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
        {
          v16 = p_Blink + 27;
        }
        v17 = SpinLock;
        *v16 = 1LL;
        MiReleaseSpinLockExclusive(v17, v15);
        while ( 1 )
        {
          v7 = (unsigned __int64)p_Blink[17];
          if ( !v7 )
          {
            v12 = -1073741779;
            goto LABEL_33;
          }
          if ( v42 == -1 )
          {
            break;
          }
          v28 = v38;
          v12 = MiReserveWorkingSetSwapSpace(v39, v43, v18, BestOutswapPagefile, v38, (unsigned __int64)p_Blink[17]);
          if ( v12 >= 0 )
          {
            break;
          }
          if ( v28 >= 0x10 )
          {
            goto LABEL_33;
          }
          v12 = MiExtendWorkingSetSwapPagefile(v39, v7, v28);
          if ( v12 < 0 )
          {
            goto LABEL_33;
          }
          BestOutswapPagefile = v28;
        }
        v19 = MiAllocateWorkingSetSwapSupport(v7);
        *(_QWORD *)Pool = v19;
        if ( !v19 )
        {
          goto LABEL_46;
        }
        if ( v42 != -1 )
        {
          *((_DWORD *)v19 + 8) |= 1u;
        }
        v20 = 0LL;
        if ( !a2 )
        {
          goto LABEL_22;
        }
        v20 = (char *)p_Blink[18] - (char *)p_Blink[19];
        if ( v20 > (unsigned __int64)p_Blink[18] )
        {
          v20 = (unsigned __int64)p_Blink[18];
        }
        if ( v20 && (v29 = MiAllocateWorkingSetSwapSupport(v20), (*(_QWORD *)(Pool + 8) = v29) == 0LL) )
        {
LABEL_46:
          v12 = -1073741670;
        }
        else
        {
LABEL_22:
          v21 = Process[3].ProcessListEntry.Blink == 0LL;
          v41[0] = *(_QWORD *)Pool;
          v41[1] = *(_QWORD *)(Pool + 8);
          v41[2] = p_Blink;
          if ( !v21 )
          {
            v30 = VmCheckLargePageInswap((__int64)Process);
            v31 = v46;
            if ( v30 )
            {
              v31 = 1;
            }
            v46 = v31;
          }
          LOCK_ADDRESS_SPACE_SHARED(v37, (__int64)Process);
          if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
          {
            UNLOCK_ADDRESS_SPACE_SHARED(v37, (__int64)Process);
            v12 = -1073741558;
          }
          else
          {
            LOCK_PAGE_TABLE_COMMITMENT(v37, (__int64)Process);
            for ( i = (__int64)MiGetFirstVad((__int64)Process); ; i = MiGetNextVad(v23) )
            {
              v23 = i;
              if ( !i )
              {
                break;
              }
              if ( !(unsigned int)MiVadMapsLargeImage(i) && (unsigned int)MiVadSupportsPrivateCommit(v24) )
              {
                MiOutSwapWorkingSet(
                  (__int64)p_Blink,
                  v23,
                  (*(unsigned int *)(v23 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 32) << 32)) << 12,
                  ((*(unsigned int *)(v23 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 33) << 32)) << 12) | 0xFFF,
                  (__int64)v41);
              }
            }
            UNLOCK_PAGE_TABLE_COMMITMENT(v37, (__int64)Process);
            UNLOCK_ADDRESS_SPACE_SHARED(v37, (__int64)Process);
            if ( *(_QWORD *)(*(_QWORD *)Pool + 16LL) < v7 )
            {
              v32 = MiReAllocateWorkingSetSwapSupport(*(_QWORD *)Pool);
              if ( v32 )
              {
                ExFreePoolWithTag(*(PVOID *)Pool, 0);
                *(_QWORD *)Pool = v32;
              }
            }
            v25 = *(_QWORD *)(Pool + 8);
            if ( v25 )
            {
              if ( *(_QWORD *)(v25 + 16) < v20 )
              {
                v33 = MiReAllocateWorkingSetSwapSupport(v25);
                if ( v33 )
                {
                  ExFreePoolWithTag(*(PVOID *)(Pool + 8), 0);
                  *(_QWORD *)(Pool + 8) = v33;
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
        v26 = SpinLock;
        ExAcquireSpinLockExclusive(SpinLock);
        if ( MiGetWorkingSetSwapSupport((__int64)p_Blink) == 1 )
        {
          if ( v6 < 4 )
          {
            if ( ((_DWORD)p_Blink[23] & 0xF) == 1 )
            {
              v35 = &unk_140E389D8;
            }
            else
            {
              v35 = p_Blink + 27;
            }
            *v35 = 0LL;
          }
          else
          {
            if ( ((_DWORD)p_Blink[23] & 0xF) == 1 )
            {
              v34 = (__int64 *)&unk_140E389D8;
            }
            else
            {
              v34 = (__int64 *)(p_Blink + 27);
            }
            *v34 = Pool;
            Pool = 0LL;
            v12 = 0;
          }
        }
        else
        {
          v12 = -1073741558;
        }
        MiReleaseSpinLockExclusive(v26, v27);
        v8 = v39;
        MiFreeReservationRuns(v39, (unsigned __int64)v43);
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
    CurrentThread = (struct _KTHREAD *)v37;
    goto LABEL_9;
  }
  v12 = -1073741497;
LABEL_9:
  if ( (v6 & 1) != 0 )
  {
    MiUnlockWsSwapExclusive((__int64)CurrentThread, v8);
  }
  *((_QWORD *)&v47 + 1) = v44;
  v48 = v45;
  LODWORD(v49) = v12;
  *(_QWORD *)&v47 = v7;
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v47);
  return (unsigned int)v12;
}
