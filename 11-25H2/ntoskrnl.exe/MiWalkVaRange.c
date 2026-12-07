/*
 * XREFs of MiWalkVaRange
 * Callers:
 *     MiProcessVaRangesInfoClass
 *     MiResetVirtualMemory
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MI_PROTO_FORMAT_COMBINED
 *     MiActOnPte
 *     MiCompressTbFlushList
 *     MiCopyOnWrite
 *     MiFastLockLeafPageTable
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetCurrentSlabIdentity
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiIsPrototypePteVadLookup
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishSlabAllocator
 *     MiUnlockPageTable
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 *     MiWalkPageTables
 *     MmAccessFault
 *     qsort
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiWalkVaRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // r13d
  __int64 v6; // r12
  ULONG_PTR v7; // r15
  unsigned __int64 v8; // rbx
  __int64 p_Blink; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 LeafVa; // rax
  char *AnyMultiplexedVm; // rbx
  int v14; // eax
  unsigned __int64 v15; // rbx
  ULONG_PTR v16; // r14
  int v17; // ecx
  __int64 ProtoPteAddress; // rdi
  int v19; // r13d
  int v20; // esi
  unsigned __int64 v21; // rbx
  unsigned int v22; // ebx
  _QWORD *v23; // rax
  int v24; // eax
  unsigned __int64 SchedulerAssist; // r8
  unsigned __int64 DpcRequestSummary; // rdx
  ULONG_PTR v27; // rcx
  int v28; // r13d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // esi
  _KTHREAD *NextThread; // rax
  _KPROCESS *v33; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  int v37; // ebx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 *v42; // rdx
  __int64 v43; // r11
  unsigned __int64 v44; // rbx
  __int64 *ProcessorFlushList; // rax
  BOOL v46; // ecx
  __int64 v47; // rdi
  int i; // esi
  size_t v49; // r10
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 *v54; // r9
  struct _KPRCB *v56; // rcx
  __int64 *v57; // rax
  __int64 v58; // rcx
  unsigned __int64 MmInternal; // rax
  __int64 v60; // rdi
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // rdx
  int v64; // r10d
  unsigned __int32 v65; // eax
  unsigned __int32 v66; // ett
  int v67; // ecx
  unsigned __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v72; // rdi
  struct _KTHREAD *v73; // rax
  char CurrentSlabIdentity; // al
  char v75; // dl
  unsigned __int8 v76; // [rsp+40h] [rbp-C0h]
  int v77; // [rsp+44h] [rbp-BCh]
  int ProtoLeafValid; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  int v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h]
  int v83; // [rsp+70h] [rbp-90h]
  unsigned __int64 v84; // [rsp+78h] [rbp-88h]
  __int64 v85; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v86; // [rsp+90h] [rbp-70h] BYREF
  __int128 v87; // [rsp+98h] [rbp-68h] BYREF
  __int128 v88; // [rsp+A8h] [rbp-58h] BYREF
  _KPROCESS *Process; // [rsp+B8h] [rbp-48h]
  int v90; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v91; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int8 v92; // [rsp+C9h] [rbp-37h]
  char *v93; // [rsp+E0h] [rbp-20h]
  __int64 v94; // [rsp+E8h] [rbp-18h]
  __int64 v95; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v96)(); // [rsp+170h] [rbp+70h]
  __int128 *v97; // [rsp+178h] [rbp+78h]
  unsigned __int8 v98; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int64 v99; // [rsp+1D8h] [rbp+D8h]
  __int64 v100; // [rsp+1E0h] [rbp+E0h]
  unsigned int v101; // [rsp+1E8h] [rbp+E8h]

  v101 = a4;
  v100 = a3;
  v98 = 17;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0uLL;
  v5 = 0;
  ProtoLeafValid = 0;
  v6 = 0LL;
  v81 = 0LL;
  v79 = 0LL;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v84 = 0LL;
  v99 = v8;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v82 = (__int64)&Process[2].ReadyListHead.Blink;
  v76 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  while ( v7 <= v8 )
  {
    v88 = 0LL;
    memset_0(&v91, 0, 0xBCuLL);
    v10 = (__int64)(v7 << 25) >> 16;
    v11 = (__int64)(v8 << 25) >> 16;
    v90 = 8289;
    LeafVa = MiGetLeafVa(v10);
    if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2F500 && LeafVa <= qword_140E2F510 )
    {
      AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    }
    else
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
    }
    v14 = MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, v10, 0);
    if ( v14 )
    {
      LODWORD(v88) = v14 - 1;
      v15 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)&v88 + 1) = v15;
    }
    else
    {
      v90 |= 4u;
      v97 = &v88;
      v93 = AnyMultiplexedVm;
      v94 = (__int64)(v7 << 25) >> 16;
      v91 = v91 & 0xFFFFFE3F | 0x40;
      v96 = MiGetNextPageTableTail;
      v92 = v76;
      v95 = v11;
      MiWalkPageTables((__int64)&v90);
      v15 = *((_QWORD *)&v88 + 1);
    }
    v80 = 1;
    if ( v15 != v7 )
    {
      if ( (*(_DWORD *)(v100 + 48) & 0x200000) == 0
        && *(_QWORD *)(v100 + 80)
        && MiGetProtoPteAddress(v100, v10 >> 12, 8, &v85) )
      {
        v80 = 0;
      }
      else
      {
        v5 = -1073740748;
        ProtoLeafValid = -1073740748;
        if ( !v15 )
        {
          p_Blink = v82;
          break;
        }
        v7 = v15;
      }
    }
    if ( v15 )
    {
      v84 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v16 = v81;
LABEL_11:
    v17 = v80;
    while ( 1 )
    {
      *(_QWORD *)&v87 = 0LL;
      ProtoPteAddress = 0LL;
      v77 = 0;
      v19 = 0;
      v20 = 0;
      if ( !v17 )
      {
        goto LABEL_252;
      }
      v21 = *(_QWORD *)v7;
      if ( v7 >= 0xFFFFF6FB7DBED000uLL
        && v7 <= 0xFFFFF6FB7DBED7F8uLL
        && (v21 & 1) != 0
        && ((v21 & 0x42) == 0 || (v21 & 0x20) == 0)
        && (MiFlags & 0x600000) != 0 )
      {
        v33 = KeGetCurrentThread()->ApcState.Process;
        if ( v33->AddressPolicy != 1 )
        {
          KernelWaitTime = v33[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v35 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
            if ( (v35 & 0x20) != 0 )
            {
              v21 |= 0x20uLL;
            }
            v36 = v21;
            v21 |= 0x42uLL;
            if ( (v35 & 0x42) == 0 )
            {
              v21 = v36;
            }
          }
        }
      }
      if ( !v21 )
      {
LABEL_252:
        if ( (*(_DWORD *)(v100 + 48) & 0x200000) == 0 && *(_QWORD *)(v100 + 80) )
        {
          ProtoPteAddress = MiGetProtoPteAddress(v100, (unsigned __int64)((__int64)(v7 << 25) >> 16) >> 12, 8, &v85);
          if ( ProtoPteAddress )
          {
            goto LABEL_137;
          }
          if ( !v80 )
          {
            v28 = 0;
            goto LABEL_77;
          }
        }
LABEL_20:
        if ( v16 )
        {
          v22 = 0;
          if ( v98 == 18 )
          {
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v22 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v22);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v16 + 24) < 0 );
            }
          }
          else
          {
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v22 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v22);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v16 + 24) < 0 );
            }
          }
          if ( (*(_QWORD *)v16 & 0xFFFFFFFFFFELL) != 0 )
          {
            v38 = *(_QWORD *)v16 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
            v39 = *(_QWORD *)(8 * v38);
            v40 = 8 * v38;
            if ( v39 == 8 * v38 )
            {
              *(_QWORD *)v16 &= 0xFFFFF00000000001uLL;
            }
            else
            {
              v41 = *(_QWORD *)v39;
              if ( *(_QWORD *)(v39 + 8) != v40 || *(_QWORD *)(v41 + 8) != v39 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v40 = v41;
              *(_QWORD *)(v41 + 8) = v40;
              if ( *(_QWORD *)v40 == v40 )
              {
                *(_QWORD *)v39 = v39;
                v23 = (_QWORD *)v39;
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)v40 + 8LL) = v39;
                v23 = *(_QWORD **)(v40 + 8);
                *v23 = v39;
              }
              *(_QWORD *)(v39 + 8) = v23;
              *(_QWORD *)v16 = (2 * (v39 >> 4)) ^ (*(_QWORD *)v16 ^ (2 * (v39 >> 4))) & 0xFFFFF00000000001uLL;
            }
            MiRemoveLockedPageChargeAndDecRef(v16);
            if ( v40 )
            {
              *(_DWORD *)(v40 + 16) = 1;
            }
          }
          else
          {
            v83 = *(_DWORD *)(v16 + 32);
            BYTE2(v83) &= ~0x20u;
            *(_DWORD *)(v16 + 32) = v83;
            MiRemoveLockedPageChargeAndDecRef(v16);
          }
          if ( v98 == 18 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v98 <= 1u )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v98);
              }
              __writecr8(v98);
            }
          }
          v16 = 0LL;
          v81 = 0LL;
          v6 = 0LL;
        }
        goto LABEL_32;
      }
      if ( (v21 & 1) != 0 || (v21 & 0x400) == 0 )
      {
        goto LABEL_20;
      }
      if ( v101 == 2 && MI_PROTO_FORMAT_COMBINED(v21) )
      {
        break;
      }
      if ( !MI_PROTO_FORMAT_COMBINED(v21) )
      {
        DpcRequestSummary = (__int64)(v7 << 25) >> 16;
        if ( (DpcRequestSummary & 0xFFFFFFFFFFFFF000uLL) != 0x7FFE0000
          && ((DpcRequestSummary & 0xFFFFFFFFFFFFF000uLL) != qword_140E2DCF8 || !qword_140E2DCF8)
          || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) != 0 )
        {
          if ( (*(_DWORD *)(v100 + 48) & 0x200000) == 0 && *(_QWORD *)(v100 + 80) )
          {
            ProtoPteAddress = MiGetProtoPteAddress(v100, DpcRequestSummary >> 12, 8, &v85);
            if ( MiIsPrototypePteVadLookup(v21) )
            {
              goto LABEL_136;
            }
            DpcRequestSummary = qword_140E2DE00;
            v69 = v21;
            if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
            {
              v69 = v21 & ~qword_140E2DE00;
            }
            if ( ProtoPteAddress == v69 >> 16 )
            {
              goto LABEL_136;
            }
            SchedulerAssist = v101;
          }
          v70 = v21;
          if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
          {
            v70 = v21 & ~qword_140E2DE00;
          }
          ProtoPteAddress = v70 >> 16;
          if ( (_DWORD)SchedulerAssist == 2 )
          {
            goto LABEL_136;
          }
        }
LABEL_233:
        ProtoLeafValid = -1073740748;
        goto LABEL_216;
      }
      if ( (_DWORD)SchedulerAssist == 1 )
      {
        goto LABEL_233;
      }
      if ( v16 )
      {
        MiUnlockProtoPoolPage(v16, v98);
        v16 = 0LL;
        v81 = 0LL;
        v6 = 0LL;
      }
      if ( v79 )
      {
        MiFlushTbList(v79, DpcRequestSummary, SchedulerAssist);
        MiReleaseProcessorFlushList();
        v79 = 0LL;
      }
      ProtoLeafValid = MiMakeProtoLeafValid(v7, 24LL, v76);
      if ( ProtoLeafValid < 0 )
      {
        goto LABEL_233;
      }
      v7 -= 8LL;
LABEL_216:
      v27 = v7 + 8;
      v28 = 0;
      v7 += 8LL;
LABEL_36:
      if ( v27 > v99 || (v27 & 0xFFF) == 0 )
      {
        goto LABEL_77;
      }
      if ( (v27 & 0x78) == 0 && (*(_DWORD *)(v82 + 184) & 0xFu) <= 5 )
      {
        if ( (*(_DWORD *)(v82 + 184) & 0xF) == 1 )
        {
          v57 = (__int64 *)&unk_140E389C0;
        }
        else
        {
          v57 = (__int64 *)(v82 + 192);
        }
        v58 = *v57;
        MmInternal = (unsigned __int64)KeGetCurrentPrcb()->MmInternal;
        if ( MmInternal )
        {
          MmInternal = *(unsigned int *)(MmInternal + 324);
        }
        if ( (*(_DWORD *)(v58 + (MmInternal << 6)) & 0x40000000) != 0 )
        {
LABEL_77:
          if ( v16 )
          {
LABEL_78:
            MiUnlockProtoPoolPage(v16, v98);
            v81 = 0LL;
            v6 = 0LL;
          }
          if ( v79 )
          {
            MiFlushTbList(v79, DpcRequestSummary, SchedulerAssist);
            v42 = (__int64 *)KeGetCurrentPrcb()->MmInternal;
            if ( !v42 )
            {
              v42 = MxTempPrcb;
            }
            v79 = 0LL;
            v42[2575 * (unsigned int)--*((_DWORD *)v42 + 87) + 2622] = 0LL;
          }
          p_Blink = v82;
          if ( v84 )
          {
            MiUnlockPageTable(v82, v84);
            v84 = 0LL;
          }
          MiUnlockWorkingSetShared(v82, v76);
          if ( v28 < 0 )
          {
            if ( v28 == -1073740748 )
            {
              if ( (*(_DWORD *)(v82 + 184) & 0xF) == 0 )
              {
                CurrentThread = KeGetCurrentThread();
                v72 = (__int64)CurrentThread->ApcState.Process;
                v73 = *(struct _KTHREAD **)(v72 + 624);
                if ( v73 )
                {
                  if ( v73 != CurrentThread )
                  {
                    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)CurrentThread->ApcState.Process);
                    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v72);
                  }
                }
              }
            }
            else if ( v28 == -1073741801
                   && KeGetCurrentIrql() < 2u
                   && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
                   && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
            {
              if ( (_QWORD)v87 )
              {
                MiReplenishSlabAllocator(v87, 1uLL, 0x20000);
              }
              else
              {
                CurrentSlabIdentity = MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread());
                v75 = 3;
                if ( CurrentSlabIdentity == -1 )
                {
                  v75 = 1;
                }
                MiWaitForFreePage(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v82 + 174)), v75);
              }
            }
          }
          goto LABEL_88;
        }
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = 0LL;
      DpcRequestSummary = (unsigned int)CurrentPrcb->DpcRequestSummary;
      DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
      DpcTimeCount = CurrentPrcb->DpcTimeCount;
      if ( (DpcRequestSummary & 1) != 0 )
      {
        SchedulerAssist = 1LL;
        if ( DpcTimeCount > 7 )
        {
          if ( CurrentPrcb->QuantumEnd )
          {
            v37 = 1;
            goto LABEL_110;
          }
          goto LABEL_74;
        }
LABEL_44:
        if ( DpcWatchdogCount > 7 )
        {
          if ( (_DWORD)SchedulerAssist )
          {
            goto LABEL_74;
          }
          goto LABEL_120;
        }
        goto LABEL_45;
      }
      if ( !CurrentPrcb->NestingLevel )
      {
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v37 = 2;
          goto LABEL_110;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v37 = 3;
          goto LABEL_110;
        }
        NextThread = CurrentPrcb->NextThread;
        if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
        {
          v37 = 4;
          goto LABEL_110;
        }
        goto LABEL_44;
      }
      if ( DpcWatchdogCount > 7 )
      {
        if ( CurrentPrcb->QuantumEnd )
        {
          v37 = 7;
          goto LABEL_110;
        }
LABEL_74:
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v37 = 5;
          goto LABEL_110;
        }
        if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
        {
          v37 = 6;
          goto LABEL_110;
        }
LABEL_120:
        _disable();
        CurrentPrcb->DpcWatchdogCount = 0;
        CurrentPrcb->DpcTimeCount = 0;
        v56 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int64)v56->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw((const void *)SchedulerAssist);
          v65 = *(_DWORD *)SchedulerAssist;
          do
          {
            DpcRequestSummary = v65;
            LODWORD(DpcRequestSummary) = v65 & 0xFFDFFFFF;
            v66 = v65;
            v65 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v65 & 0xFFDFFFFF, v65);
          }
          while ( v66 != v65 );
          if ( (v65 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v56, DpcRequestSummary, SchedulerAssist);
          }
        }
        _enable();
        v37 = 0;
LABEL_110:
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v37, DpcWatchdogCount, DpcTimeCount);
        }
        if ( v37 )
        {
          goto LABEL_77;
        }
      }
LABEL_45:
      v17 = v80;
      if ( v16 )
      {
        if ( (*(_QWORD *)v16 & 0xFFFFFFFFFFELL) != 0 )
        {
          goto LABEL_78;
        }
        goto LABEL_11;
      }
    }
    v60 = v21;
    if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
    {
      v60 = v21 & ~qword_140E2DE00;
    }
    ProtoPteAddress = v60 >> 16;
LABEL_136:
    if ( !ProtoPteAddress )
    {
      goto LABEL_20;
    }
LABEL_137:
    if ( ((ProtoPteAddress ^ v6) & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
LABEL_32:
      v24 = MiActOnPte(
              v100,
              v80,
              v7,
              (unsigned __int64 *)ProtoPteAddress,
              v101,
              a5,
              (_QWORD *)&v87 + 1,
              (__int64 *)&v86);
      if ( !v24 )
      {
        goto LABEL_33;
      }
      if ( v24 == 274 )
      {
        v20 = MiCopyOnWrite((__int64)(v7 << 25) >> 16, (volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL, 0, &v87);
        v77 = v20;
        v7 -= 8LL;
        v19 = 1;
        goto LABEL_33;
      }
      if ( v24 != -1073741791 )
      {
        ProtoLeafValid = v24;
        goto LABEL_33;
      }
      v43 = v79;
      v44 = (__int64)(v7 << 25) >> 16;
      if ( v79 )
      {
        SchedulerAssist = 0LL;
      }
      else
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v43 = (__int64)ProcessorFlushList;
        v79 = (__int64)ProcessorFlushList;
        SchedulerAssist = 0LL;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 10;
        *ProcessorFlushList = v82;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v82 + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(v82 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v82 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v46 = (*(_DWORD *)(v82 + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v46 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v46;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      v47 = 1LL;
      if ( *(_DWORD *)(v43 + 8) != 1 )
      {
        v67 = *(_DWORD *)(v43 + 16);
        if ( (v67 & 4) == 0 && v44 >= 0xFFFFF68000000000uLL && v44 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          *(_DWORD *)(v43 + 16) = v67 | 4;
        }
      }
LABEL_97:
      for ( i = 0; ; i = 1 )
      {
        v49 = *(unsigned int *)(v43 + 28);
        if ( (_DWORD)v49 )
        {
          if ( (*(_DWORD *)(v43 + 16) & 2) == 0 )
          {
            v50 = (unsigned int)(v49 - 1);
            v51 = *(_QWORD *)(v43 + 8 * v50 + 40);
            if ( (v51 & 0xC00) == 0 )
            {
              SchedulerAssist = *(_QWORD *)(v43 + 8 * v50 + 40) & 0x3FFLL;
              if ( (v51 & 0xFFFFFFFFFFFFF000uLL) + ((SchedulerAssist + 1) << 12) == v44
                && v47 + SchedulerAssist > SchedulerAssist
                && v47 + SchedulerAssist <= 0x3FF )
              {
                *(_QWORD *)(v43 + 32) += v47;
                *(_QWORD *)(v43 + 8 * v50 + 40) = (v51 + v47) ^ (v51 ^ (v51 + v47)) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_160:
                v20 = 0;
                goto LABEL_33;
              }
              v52 = (unsigned int)(v49 - 1) + 5LL;
              v53 = *(_QWORD *)(v43 + 8 * v52);
              v54 = (unsigned __int64 *)(v43 + 8 * v52);
              SchedulerAssist = v44 + (v47 << 12);
              if ( (v53 & 0xFFFFFFFFFFFFF000uLL) == SchedulerAssist )
              {
                v68 = v53 & 0x3FF;
                if ( v47 + v68 <= 0x3FF && v47 + v68 > v68 )
                {
                  v20 = 0;
                  *(_QWORD *)(v79 + 32) += v47;
                  *v54 = (v53 - (v47 << 12) + v47) ^ ((v53 - (v47 << 12) + v47) ^ (v53 - (v47 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_33:
                  DpcRequestSummary = v86;
                  if ( v86 )
                  {
                    if ( v16 )
                    {
                      MiUnlockProtoPoolPage(v16, v98);
                      DpcRequestSummary = v86;
                      v16 = 0LL;
                      v81 = 0LL;
                      v6 = 0LL;
                    }
                    MiReleasePageFileInfo(*((__int64 *)&v87 + 1), DpcRequestSummary, 1);
                  }
                  v7 += 8LL;
                  v27 = v7;
                  if ( v19 )
                  {
                    v28 = v77;
                  }
                  else
                  {
                    DpcRequestSummary = v79;
                    v28 = v20;
                    SchedulerAssist = (unsigned int)ProtoLeafValid;
                    v81 = v16;
                    if ( v20 >= 0 )
                    {
                      goto LABEL_36;
                    }
                  }
                  goto LABEL_77;
                }
              }
              v43 = v79;
              SchedulerAssist = 0LL;
            }
          }
        }
        if ( (_DWORD)v49 != *(_DWORD *)(v43 + 12) )
        {
          while ( v47 )
          {
            v63 = 1024LL;
            if ( (unsigned __int64)(v47 - 1) <= 0x3FF )
            {
              v63 = v47;
            }
            *(_QWORD *)(v43 + 8 * v49 + 40) = v44 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v63 - 1) & 0x3FF;
            v64 = *(_DWORD *)(v43 + 28);
            *(_QWORD *)(v43 + 32) += v63;
            v49 = (unsigned int)(v64 + 1);
            v44 += v63 << 12;
            *(_DWORD *)(v43 + 28) = v49;
            v47 -= v63;
            if ( v47 && (_DWORD)v49 == *(_DWORD *)(v43 + 12) )
            {
              goto LABEL_97;
            }
          }
          goto LABEL_160;
        }
        if ( i )
        {
          if ( !*(_BYTE *)(v43 + 25) )
          {
            *(_BYTE *)(v43 + 25) = 1;
          }
          goto LABEL_160;
        }
        if ( *(_BYTE *)(v43 + 25) )
        {
          goto LABEL_160;
        }
        qsort((void *)(v43 + 40), v49, 8uLL, MiTbFlushSort);
        MiCompressTbFlushList(v79);
        v43 = v79;
        SchedulerAssist = 0LL;
      }
    }
    if ( v16 )
    {
      MiUnlockProtoPoolPage(v16, v98);
      v6 = 0LL;
    }
    v81 = MiLockProtoPoolPage(ProtoPteAddress, &v98);
    v16 = v81;
    if ( v81 )
    {
      v6 = ProtoPteAddress;
      goto LABEL_32;
    }
    if ( v79 )
    {
      MiFlushTbList(v79, v61, v62);
      MiReleaseProcessorFlushList();
      v79 = 0LL;
    }
    p_Blink = v82;
    if ( v84 )
    {
      MiUnlockPageTable(v82, v84);
      v84 = 0LL;
    }
    MiUnlockWorkingSetShared(v82, v76);
    MmAccessFault(2uLL, ProtoPteAddress, 0, 0LL);
LABEL_88:
    MiLockWorkingSetShared(p_Blink);
    v5 = ProtoLeafValid;
    v8 = v99;
  }
  MiUnlockWorkingSetShared(p_Blink, v76);
  return v5;
}
