/*
 * XREFs of MmCreateKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeInitThread
 *     KeUserModeCallback
 *     KiAllocateProcessorStacks
 *     KiAllocateXStateStack
 *     KiCreateKernelShadowStack
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     PspEnableProcessOptionalXStateFeatures
 *     PspRecheckThreadOptionalXStateFeatures
 * Callees:
 *     FirstEntrySList
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAllocateKernelStackPages
 *     MiLogKernelStackEvent
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateKernelShadowStackOwnerData
 *     MiValidateKernelShadowStackPage
 *     MmKasanCommitRegion
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MmCreateKernelStack(int *a1)
{
  int v1; // r8d
  int v2; // ebp
  __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  ULONG *v6; // r15
  int v7; // r14d
  __int64 v8; // r10
  unsigned int v9; // r12d
  __int64 v10; // r13
  int v11; // r14d
  int v12; // r9d
  unsigned int v13; // edx
  struct _KPRCB *CurrentPrcb; // r8
  char *v15; // rcx
  __int64 v16; // r14
  ULONG_PTR v17; // r9
  ULONG_PTR v18; // r14
  unsigned __int64 v19; // r13
  unsigned int v20; // r9d
  __int64 v22; // rdx
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // eax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rax
  bool v29; // zf
  _SLIST_HEADER *v30; // rax
  PSLIST_ENTRY v31; // rax
  ULONG_PTR Next; // r9
  ULONG_PTR v33; // r12
  ULONG_PTR BugCheckParameter4; // rax
  unsigned __int64 v35; // r14
  _QWORD *v36; // r15
  _QWORD *v37; // r12
  unsigned __int64 v38; // rsi
  unsigned __int64 *v39; // rbx
  __int64 v40; // r14
  void *v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // r12
  unsigned __int64 v44; // rcx
  __int64 v45; // r10
  unsigned int v46; // r11d
  unsigned __int64 v47; // rdx
  __int64 v48; // r9
  unsigned __int8 CurrentIrql; // al
  char *v50; // rcx
  unsigned __int64 v51; // r12
  unsigned __int8 v52; // r9
  __int64 v53; // rbx
  __int64 v54; // r15
  unsigned int v55; // r14d
  unsigned __int8 v56; // r9
  void *v57; // rcx
  __int64 v58; // [rsp+30h] [rbp-B8h]
  _SLIST_HEADER *ListHead; // [rsp+38h] [rbp-B0h]
  PSLIST_HEADER ListHeada; // [rsp+38h] [rbp-B0h]
  char v61; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v62; // [rsp+50h] [rbp-98h] BYREF
  __int128 v63; // [rsp+60h] [rbp-88h]
  __int128 v64; // [rsp+70h] [rbp-78h]
  __int128 v65; // [rsp+80h] [rbp-68h]
  __int64 v66; // [rsp+90h] [rbp-58h]
  unsigned int v67; // [rsp+F0h] [rbp+8h]
  int v68; // [rsp+F8h] [rbp+10h]
  int v69; // [rsp+100h] [rbp+18h]
  unsigned int v70; // [rsp+100h] [rbp+18h]
  unsigned __int8 v71; // [rsp+100h] [rbp+18h]
  __int64 v72; // [rsp+108h] [rbp+20h]
  __int64 v73; // [rsp+108h] [rbp+20h]
  unsigned __int64 v74; // [rsp+108h] [rbp+20h]

  v1 = a1[1];
  v2 = *a1;
  v3 = (unsigned int)a1[2];
  v5 = *((_QWORD *)a1 + 2);
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  if ( v1 != 5 && (v2 & 0x40) != 0 && (v2 & 0x10) == 0 )
  {
    return 3221225485LL;
  }
  if ( v5 )
  {
    v6 = (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(*(_QWORD *)(v5 + 544) + 1198LL));
  }
  else
  {
    v6 = &MiSystemPartition;
  }
  if ( (v2 & 0x10) != 0 )
  {
    if ( v1 == 5 )
    {
      v5 = -32LL;
    }
    v7 = v2 & 0x40;
  }
  else
  {
    if ( (v2 & 0x40) != 0 )
    {
      return 3221225485LL;
    }
    v7 = v2 & 0x40;
    if ( !v5 && v1 == 5 )
    {
      v5 = -16LL;
    }
  }
  v8 = *((_QWORD *)v6 + 2) + 57216 * v3;
  v9 = 1;
  v58 = v8;
  if ( (v2 & 1) != 0 )
  {
    v19 = (unsigned int)KeKernelLargeStackSize;
    v68 = 8;
    if ( (v2 & 4) == 0 )
    {
      v19 = (unsigned int)KeKernelLargeStackCommit;
    }
    v10 = v19 >> 12;
    v20 = (unsigned int)KeKernelLargeStackSize >> 12;
    v67 = (unsigned int)KeKernelLargeStackSize >> 12;
LABEL_26:
    if ( v7 )
    {
      return 3221225688LL;
    }
    v40 = v9 + v20;
    v41 = &unk_140E35F60;
    v70 = v9 + v20;
    if ( a1[1] != 5 )
    {
      v41 = &unk_140E35FC0;
    }
    v42 = MiReservePtes(v41, (unsigned int)v40);
    v43 = v42;
    if ( !v42 )
    {
      return 3221225626LL;
    }
    v44 = v42;
    v73 = v40;
    v45 = (unsigned int)v40;
    v35 = ((v42 << 25) + (v40 << 28)) >> 16;
    if ( a1[1] == 5 )
    {
      v46 = v3 + 1;
      v47 = ((v42 << 25) + 0x10000000) >> 16;
      v48 = v67 << 12;
      if ( byte_140FCFC68 && v67 << 12 )
      {
        if ( v47 < 0xFFFF800000000000uLL
          || v48 + v47 < v47
          || v46 > (unsigned __int16)KeNumberNodes
          || (int)MmKasanCommitRegion(
                    KasaniShadow + ((v47 + 0x800000000000LL) >> 3),
                    KasaniShadow + ((v48 + 0x7FFFFFFFFFFFLL + v47) >> 3),
                    v46) < 0 )
        {
LABEL_108:
          v57 = &unk_140E35F60;
          if ( a1[1] != 5 )
          {
            v57 = &unk_140E35FC0;
          }
          MiReleasePtes((__int64)v57, v43, v70);
          return 3221225626LL;
        }
        v45 = v73;
        v44 = v43;
      }
      if ( (v2 & 5) == 1 )
      {
        v44 = v43 + 8 * ((unsigned __int64)(unsigned int)(KeKernelLargeStackSize - KeKernelLargeStackCommit) >> 12);
      }
    }
    LODWORD(v65) = v3;
    *((_QWORD *)&v62 + 1) = v44 + 8;
    *(_QWORD *)&v62 = v6;
    *((_QWORD *)&v63 + 1) = v10;
    *(_QWORD *)&v63 = v45;
    LODWORD(v64) = v2;
    *((_QWORD *)&v64 + 1) = v5;
    CurrentIrql = KeGetCurrentIrql();
    BYTE4(v64) = CurrentIrql;
    v50 = &v61;
    DWORD1(v65) = a1[1];
    if ( DWORD1(v65) == 5 )
    {
      v50 = 0LL;
    }
    *((_QWORD *)&v65 + 1) = v50;
    if ( (unsigned int)MiAllocateKernelStackPages(&v62) )
    {
      *((_QWORD *)a1 + 4) = v66;
      goto LABEL_28;
    }
    goto LABEL_108;
  }
  if ( (v2 & 0x20) != 0 )
  {
    v11 = 2;
    v10 = (unsigned __int64)(unsigned int)KeXStateStackSize >> 12;
    v68 = 2;
  }
  else
  {
    if ( v1 != 5 )
    {
      v11 = v1 + 3;
      v72 = 1LL;
      v68 = v1 + 3;
      v9 = 2;
      v10 = 1LL;
      goto LABEL_13;
    }
    v10 = (unsigned __int8)byte_140E36024;
    v11 = 0;
    v68 = 0;
  }
  v72 = v10;
LABEL_13:
  v12 = v10;
  v67 = v10;
  if ( (v2 & 0x10) == 0 || v6 != &MiSystemPartition )
  {
    goto LABEL_41;
  }
  if ( v1 == 5 )
  {
    v68 = 1;
    v13 = 0;
  }
  else
  {
    if ( v11 != 5 )
    {
LABEL_41:
      v25 = v68;
      if ( a1[1] == 5 )
      {
        v26 = 0;
      }
      else
      {
        v26 = -1;
        if ( v68 <= 5 )
        {
          v26 = 1;
        }
      }
      v69 = v26;
      v27 = v2 & 0x40;
      while ( 1 )
      {
        v7 = v27;
        if ( v26 != -1 )
        {
          v28 = 48 * (v25 + 319LL);
          v29 = v8 + v28 == 0;
          v30 = (_SLIST_HEADER *)(v8 + v28);
          ListHead = v30;
          if ( !v29 )
          {
            if ( FirstEntrySList(v30) )
            {
              v31 = RtlpInterlockedPopEntrySList(ListHead);
              v27 = v2 & 0x40;
              v7 = v27;
              if ( v31 )
              {
                if ( v69 )
                {
                  *((_QWORD *)a1 + 4) = v31[1].Next;
                  RtlpInterlockedPushEntrySList((PSLIST_HEADER)v6 + 28, v31);
                  v35 = (*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
                  MiUpdateKernelShadowStackOwnerData(
                    ((v35 >> 9) & 0x7FFFFFFFF8LL) - 8 * ((unsigned int)v10 + (unsigned __int64)v9) - 0x98000000000LL,
                    v10,
                    (unsigned int)v10,
                    v5);
                }
                else
                {
                  Next = (ULONG_PTR)v31[-1].Next;
                  v33 = (ULONG_PTR)&v31[-255];
                  BugCheckParameter4 = qword_140E37680 ^ (unsigned __int64)&v31[-255];
                  if ( Next != BugCheckParameter4 )
                  {
                    KeBugCheckEx(0x1Au, 0x3470uLL, v33, Next, BugCheckParameter4);
                  }
                  v51 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                  v35 = (__int64)((v51 << 25) + 0x10000000) >> 16;
                  ListHeada = (PSLIST_HEADER)v35;
                  if ( v68 != 1 )
                  {
                    v74 = v51 - 8LL * (unsigned int)v10 + 8;
                    v52 = KeGetCurrentIrql();
                    v71 = v52;
                    __writecr8(2uLL);
                    if ( KiIrqlFlags )
                    {
                      KiRaiseIrqlProcessIrqlFlags(v52, 2);
                    }
                    do
                    {
                      v53 = *(_QWORD *)v51;
                      v54 = 48 * ((*(_QWORD *)v51 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
                      v55 = 0;
                      while ( _interlockedbittestandset64((volatile signed __int32 *)(v54 + 24), 0x3FuLL) )
                      {
                        do
                        {
                          if ( (++v55 & HvlLongSpinCountMask) == 0
                            && (HvlEnlightenments & 0x40) != 0
                            && KiCheckVpBackingLongSpinWaitHypercall() )
                          {
                            HvlNotifyLongSpinWait(v55);
                          }
                          else
                          {
                            _mm_pause();
                          }
                        }
                        while ( *(__int64 *)(v54 + 24) < 0 );
                      }
                      if ( v53 == *(_QWORD *)v51 )
                      {
                        *(_QWORD *)v54 = (v5 >> 3) ^ (*(_QWORD *)v54 ^ (v5 >> 3)) & 0xFFFFF00000000001uLL;
                        if ( v5 && (*(_QWORD *)v54 & 1) == 0 )
                        {
                          *(_QWORD *)v54 |= 1uLL;
                        }
                        v51 -= 8LL;
                      }
                      _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    }
                    while ( v51 >= v74 );
                    v56 = v71;
                    v35 = (unsigned __int64)ListHeada;
                    if ( v71 < 2u )
                    {
                      if ( KiIrqlFlags )
                      {
                        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v71);
                        v56 = v71;
                      }
                      __writecr8(v56);
                    }
                  }
                }
LABEL_28:
                v12 = v67;
LABEL_29:
                v8 = v58;
                goto LABEL_30;
              }
            }
            else
            {
              v27 = v2 & 0x40;
            }
            v8 = v58;
            v26 = v69;
          }
        }
        if ( v68 != 1 || (v7 = v2 & 0x40, (v2 & 0x40) != 0) )
        {
          v20 = v10;
          goto LABEL_26;
        }
        v25 = 0;
        v68 = 0;
      }
    }
    v13 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] != (_DWORD)v3 )
  {
    goto LABEL_41;
  }
  v15 = (char *)CurrentPrcb + 8 * v13;
  if ( !*((_QWORD *)v15 + 4326) )
  {
    goto LABEL_41;
  }
  v16 = _InterlockedExchange64((volatile __int64 *)v15 + 4326, 0LL);
  if ( !v16 )
  {
    goto LABEL_41;
  }
  if ( v13 )
  {
    *((_QWORD *)a1 + 4) = v16;
    v35 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
    v36 = (_QWORD *)(((v35 >> 9) & 0x7FFFFFFFF8LL) - 8 * ((unsigned int)v10 + (unsigned __int64)v9) - 0x97FFFFFFFF8LL);
    v37 = &v36[(unsigned int)v10];
    if ( v36 < v37 )
    {
      v38 = v5 >> 3;
      do
      {
        v39 = (unsigned __int64 *)(48 * ((*v36 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
        MiValidateKernelShadowStackPage((ULONG_PTR)v36++, (__int64)v39);
        *v39 = v38 ^ (*v39 ^ v38) & 0xFFFFF00000000001uLL;
      }
      while ( v36 < v37 );
      v10 = v72;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  v17 = *(_QWORD *)(v16 - 16);
  v18 = v16 - 4080;
  if ( v17 != (qword_140E37680 ^ v18) )
  {
    KeBugCheckEx(0x1Au, 0x3470uLL, v18, v17, qword_140E37680 ^ v18);
  }
  v12 = v10;
  v35 = (__int64)(((v18 & 0xFFFFFFFFFFFFF000uLL) << 16) + 0x10000000) >> 16;
LABEL_30:
  if ( (unsigned __int64)v68 < 8 )
  {
    v22 = v8 + 48 * (v68 + 319LL);
    v23 = 1;
    if ( *(_DWORD *)(v22 + 36) + 1 > 0 )
    {
      v23 = *(_DWORD *)(v22 + 36) + 1;
    }
    *(_DWORD *)(v22 + 36) = v23;
    v24 = *(_DWORD *)(v22 + 4LL * *(unsigned int *)(v22 + 32) + 16);
    if ( v24 < v23 || v24 < 0 )
    {
      *(_DWORD *)(v22 + 4LL * *(unsigned int *)(v22 + 32) + 16) = v23;
    }
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 && (v2 & 8) != 0 && a1[1] == 5 )
  {
    MiLogKernelStackEvent(v35 - (unsigned int)(v12 << 12), v10, 1);
  }
  *((_QWORD *)a1 + 3) = v35;
  return 0LL;
}
