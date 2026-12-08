/*
 * XREFs of MiCaptureDeleteHierarchy
 * Callers:
 *     MiDeleteEmptyPageTableCommit
 *     MiRemoveVad
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeAddressAll
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     MiFastLockLeafPageTable
 *     MiMakeSystemAddressValid
 */

char __fastcall MiCaptureDeleteHierarchy(unsigned __int64 a1, unsigned __int64 a2, unsigned __int8 a3, __int64 a4)
{
  struct _LIST_ENTRY **p_Blink; // r15
  __int64 CurrentThread; // rax
  unsigned int v8; // edi
  int v9; // esi
  unsigned __int64 *v10; // r14
  ULONG_PTR v11; // rbx
  int SystemAddressValid; // r9d
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebp
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rcx
  struct _KPRCB *v22; // rdx
  char v23; // al
  __int64 v24; // rcx
  volatile signed __int64 **v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  volatile signed __int64 *v29; // rdx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned __int64 v34; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v36; // al
  __int64 v37; // rcx
  char v38; // r8
  unsigned __int64 v40; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v41; // [rsp+38h] [rbp-60h]
  unsigned __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h]
  unsigned __int64 v44; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-40h]
  unsigned __int64 v46; // [rsp+60h] [rbp-38h]
  __int64 v47; // [rsp+68h] [rbp-30h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  *(_DWORD *)a4 = 0;
  v40 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v41 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v42 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v43 = ((v42 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v44 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v45 = ((v44 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LOBYTE(CurrentThread) = 0;
  v46 = ((v45 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0;
  v47 = ((v46 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_2:
  if ( v8 < 2 )
  {
    CurrentThread = 32LL * v8;
    v9 = 3;
    v10 = (unsigned __int64 *)((char *)&v40 + CurrentThread);
    while ( 1 )
    {
      if ( v9 < 1 )
      {
LABEL_29:
        ++v8;
        goto LABEL_2;
      }
      v11 = v10[v9];
      if ( v9 == 3 )
      {
        v28 = MiFastLockLeafPageTable((__int64)p_Blink, (__int64)(*v10 << 25) >> 16, 8u);
        if ( v28 )
        {
          if ( v28 == 3 )
          {
            v9 = 2;
            SystemAddressValid = 0;
            v11 = v10[2];
            goto LABEL_7;
          }
          v29 = (volatile signed __int64 *)v10[v28];
          if ( v29 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v36 = (_DWORD)p_Blink[23] & 0xF;
            if ( !v36 )
            {
              v37 = 2LL;
LABEL_84:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v37]);
              goto LABEL_6;
            }
            if ( v36 != 7 )
            {
              v37 = 3LL;
              if ( v36 == 5 )
              {
                v37 = 0LL;
              }
              goto LABEL_84;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
          }
          else if ( ((_DWORD)p_Blink[23] & 0xF) != 0
                 || (unsigned __int64)v29 < 0xFFFFF6FB7DBED000uLL
                 || (unsigned __int64)v29 > 0xFFFFF6FB7DBEDFFFuLL
                 || (v34 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
          {
            if ( ((_DWORD)p_Blink[23] & 0xF) != 0
              && (unsigned __int64)v29 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v29 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              _InterlockedAnd(
                (volatile signed __int32 *)&MiState
              + ((unsigned __int64)(2 * (unsigned int)((__int64)(v29 + 0x12090482600LL) >> 3)) >> 5)
              + 2459,
                ~(3 << ((2 * ((__int64)(v29 + 0x12090482600LL) >> 3)) & 0x1F)));
            }
            else
            {
              _InterlockedAnd64(v29, 0xCFFFFFFFFFFFFFFFuLL);
            }
          }
          else
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v34
                                                                              + 4LL * (((unsigned int)v29 >> 3) & 0x1FF)));
          }
        }
      }
LABEL_6:
      SystemAddressValid = MiMakeSystemAddressValid(v11, 0, a3, 8);
      if ( SystemAddressValid < 0 )
      {
        v13 = 0LL;
        goto LABEL_89;
      }
LABEL_7:
      v13 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      LOBYTE(CurrentThread) = 0;
      v14 = *(_QWORD *)v11;
      if ( v11 >= 0xFFFFF6FB7DBED000uLL )
      {
        LOBYTE(CurrentThread) = -8;
        if ( v11 <= 0xFFFFF6FB7DBED7F8uLL && (v14 & 1) != 0 )
        {
          LOBYTE(CurrentThread) = (v14 & 0x20) != 0;
          if ( (((v14 & 0x42) != 0) & (unsigned __int8)CurrentThread) == 0 && (MiFlags & 0x600000) != 0 )
          {
            CurrentThread = (__int64)KeGetCurrentThread();
            v16 = *(_QWORD *)(CurrentThread + 184);
            if ( *(_BYTE *)(v16 + 352) != 1 )
            {
              v17 = *(_QWORD *)(v16 + 1288);
              if ( v17 )
              {
                CurrentThread = *(_QWORD *)(v17 + 8 * ((v11 >> 3) & 0x1FF));
                if ( (CurrentThread & 0x20) != 0 )
                {
                  v14 |= 0x20uLL;
                }
                v18 = v14;
                v14 |= 0x42uLL;
                if ( (CurrentThread & 0x42) == 0 )
                {
                  v14 = v18;
                }
              }
            }
          }
        }
      }
      if ( v14 )
      {
        v15 = 0;
        if ( v8 )
        {
          goto LABEL_22;
        }
        goto LABEL_13;
      }
LABEL_89:
      LOBYTE(CurrentThread) = v8;
      v15 = 1;
      v38 = 1 << (v9 - 1);
      *(_BYTE *)(v8 + a4) = v38;
      if ( v8 )
      {
        goto LABEL_22;
      }
      if ( !v13 )
      {
        LOBYTE(CurrentThread) = v9;
        if ( ((*(&v44 + v9) ^ v11) & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          *(_BYTE *)(a4 + 1) = v38;
          return CurrentThread;
        }
      }
LABEL_13:
      if ( v9 == 1 )
      {
        LOBYTE(CurrentThread) = v11 ^ v45;
        if ( ((v11 ^ v45) & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          v10 = &v44;
          v8 = 1;
          if ( SystemAddressValid < 0 )
          {
            goto LABEL_21;
          }
          CurrentThread = *(_QWORD *)v45;
          if ( v45 >= 0xFFFFF6FB7DBED000uLL
            && v45 <= 0xFFFFF6FB7DBED7F8uLL
            && ((unsigned __int8)CurrentThread & (unsigned __int8)v9) != 0
            && ((CurrentThread & 0x42) == 0 || (CurrentThread & 0x20) == 0)
            && (MiFlags & 0x600000) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != (_BYTE)v9 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v32 = *(_QWORD *)(KernelWaitTime + 8 * ((v45 >> 3) & 0x1FF));
                if ( (v32 & 0x20) != 0 )
                {
                  CurrentThread |= 0x20uLL;
                }
                v33 = CurrentThread;
                CurrentThread |= 0x42uLL;
                if ( (v32 & 0x42) == 0 )
                {
                  CurrentThread = v33;
                }
              }
            }
          }
          if ( !CurrentThread )
          {
LABEL_21:
            *(_BYTE *)(a4 + 1) = v9;
          }
        }
      }
LABEL_22:
      if ( !v13 )
      {
        goto LABEL_27;
      }
      if ( v13 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v22 = KeGetCurrentPrcb();
        v23 = (_DWORD)p_Blink[23] & 0xF;
        if ( v23 )
        {
          if ( v23 == 7 )
          {
            v24 = 1LL;
          }
          else
          {
            v24 = 3LL;
            if ( v23 == 5 )
            {
              v24 = 0LL;
            }
          }
        }
        else
        {
          v24 = 2LL;
        }
        v25 = (volatile signed __int64 **)&v22->SelfmapLockHandle[v24];
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v25);
          CurrentThread = (__int64)*v25;
          if ( !*v25 )
          {
            CurrentThread = _InterlockedCompareExchange64(v25[1], 0LL, (signed __int64)v25);
            if ( v25 == (volatile signed __int64 **)CurrentThread )
            {
              goto LABEL_27;
            }
            CurrentThread = KxWaitForLockChainValid((__int64 *)v25);
          }
          v26 = CurrentThread + 8;
          *v25 = 0LL;
          v27 = (__int64)v25[1];
          LOBYTE(CurrentThread) = v27 ^ _InterlockedExchange64((volatile __int64 *)(CurrentThread + 8), v27);
          if ( (CurrentThread & 4) != 0 )
          {
            LOBYTE(CurrentThread) = KeWakeAddressAll(v26);
          }
        }
        else
        {
          LOBYTE(CurrentThread) = KiReleaseQueuedSpinLockInstrumented(v25, retaddr);
        }
      }
      else if ( ((_DWORD)p_Blink[23] & 0xF) != 0
             || v13 < 0xFFFFF6FB7DBED000uLL
             || v13 > 0xFFFFF6FB7DBEDFFFuLL
             || (v19 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( ((_DWORD)p_Blink[23] & 0xF) != 0 && v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          CurrentThread = (unsigned __int64)(2 * (unsigned int)((__int64)(v13 + 0x90482413000LL) >> 3)) >> 5;
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState + CurrentThread + 2459,
            ~(2 << ((2 * ((__int64)(v13 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                    * ((__int64)(v13 + 0x90482413000LL) >> 3)) & 0x1F)));
        }
        else
        {
          LOBYTE(CurrentThread) = -1;
          _InterlockedAnd64((volatile signed __int64 *)v13, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        v20 = (v13 >> 3) & 0x1FF;
        LODWORD(CurrentThread) = *(_DWORD *)(v19 + 4 * v20);
        v21 = (volatile signed __int32 *)(v19 + 4 * v20);
        if ( (CurrentThread & 0x3FFFFFFF) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
            || (LOBYTE(CurrentThread) = PopHibernateInProgress, PopHibernateInProgress) )
          {
            _InterlockedAnd(v21, 0xBFFFFFFF);
            _InterlockedDecrement(v21);
          }
          else
          {
            LOBYTE(CurrentThread) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v21, retaddr);
          }
        }
        else
        {
          if ( (int)CurrentThread >= 0 )
          {
            KeBugCheckEx(0x10u, (ULONG_PTR)v21, 0x100uLL, 0LL, 0LL);
          }
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
            || (LOBYTE(CurrentThread) = PopHibernateInProgress, PopHibernateInProgress) )
          {
            *v21 = 0;
          }
          else
          {
            LOBYTE(CurrentThread) = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v21, retaddr);
          }
        }
      }
LABEL_27:
      if ( v15 )
      {
        goto LABEL_29;
      }
      --v9;
    }
  }
  return CurrentThread;
}
