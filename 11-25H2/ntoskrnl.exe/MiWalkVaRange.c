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
  _KPROCESS *v9; // rsi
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
  unsigned __int64 v25; // rdx
  ULONG_PTR v26; // rcx
  int v27; // r13d
  struct _KPRCB *CurrentPrcb; // rcx
  int v29; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // edi
  unsigned int DpcTimeCount; // esi
  _KTHREAD *NextThread; // rax
  _KPROCESS *v34; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  int v38; // ebx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 *v43; // rdx
  __int64 v44; // r11
  unsigned __int64 v45; // rbx
  __int64 *ProcessorFlushList; // rax
  BOOL v47; // ecx
  __int64 v48; // rdi
  int i; // esi
  size_t v50; // r10
  __int64 v51; // rax
  __int64 v52; // rcx
  unsigned __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned __int64 *v56; // r9
  struct _KPRCB *v58; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 *v60; // rax
  __int64 v61; // rcx
  unsigned __int64 MmInternal; // rax
  __int64 v63; // rdi
  __int64 v64; // rdx
  int v65; // r10d
  signed __int32 v66; // eax
  signed __int32 v67; // ett
  int v68; // ecx
  unsigned __int64 v69; // rcx
  unsigned int v70; // r8d
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v75; // rdi
  struct _KTHREAD *v76; // rax
  char CurrentSlabIdentity; // al
  char v78; // dl
  unsigned __int8 v79; // [rsp+40h] [rbp-C0h]
  int v80; // [rsp+44h] [rbp-BCh]
  int ProtoLeafValid; // [rsp+48h] [rbp-B8h]
  __int64 v82; // [rsp+50h] [rbp-B0h]
  int v83; // [rsp+58h] [rbp-A8h]
  __int64 v84; // [rsp+60h] [rbp-A0h]
  __int64 p_Blink; // [rsp+68h] [rbp-98h]
  int v86; // [rsp+70h] [rbp-90h]
  unsigned __int64 v87; // [rsp+78h] [rbp-88h]
  __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v89; // [rsp+90h] [rbp-70h] BYREF
  __int128 v90; // [rsp+98h] [rbp-68h] BYREF
  __int128 v91; // [rsp+A8h] [rbp-58h] BYREF
  _KPROCESS *Process; // [rsp+B8h] [rbp-48h]
  int v93; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v94; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int8 v95; // [rsp+C9h] [rbp-37h]
  char *v96; // [rsp+E0h] [rbp-20h]
  __int64 v97; // [rsp+E8h] [rbp-18h]
  __int64 v98; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v99)(__int64); // [rsp+170h] [rbp+70h]
  __int128 *v100; // [rsp+178h] [rbp+78h]
  unsigned __int8 v101; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int64 v102; // [rsp+1D8h] [rbp+D8h]
  __int64 v103; // [rsp+1E0h] [rbp+E0h]
  unsigned int v104; // [rsp+1E8h] [rbp+E8h]

  v104 = a4;
  v103 = a3;
  v101 = 17;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0uLL;
  v5 = 0;
  ProtoLeafValid = 0;
  v6 = 0LL;
  v84 = 0LL;
  v82 = 0LL;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v87 = 0LL;
  v102 = v8;
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = (_KPROCESS *)((char *)Process + 1024);
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v79 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  while ( v7 <= v8 )
  {
    v91 = 0LL;
    memset_0(&v94, 0, 0xBCuLL);
    v10 = (__int64)(v7 << 25) >> 16;
    v11 = (__int64)(v8 << 25) >> 16;
    v93 = 8289;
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
      LODWORD(v91) = v14 - 1;
      v15 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)&v91 + 1) = v15;
    }
    else
    {
      v93 |= 4u;
      v100 = &v91;
      v96 = AnyMultiplexedVm;
      v97 = (__int64)(v7 << 25) >> 16;
      v94 = v94 & 0xFFFFFE3F | 0x40;
      v99 = MiGetNextPageTableTail;
      v95 = v79;
      v98 = v11;
      MiWalkPageTables((__int64)&v93);
      v15 = *((_QWORD *)&v91 + 1);
    }
    v83 = 1;
    if ( v15 != v7 )
    {
      if ( (*(_DWORD *)(v103 + 48) & 0x200000) == 0
        && *(_QWORD *)(v103 + 80)
        && MiGetProtoPteAddress(v103, v10 >> 12, 8, &v88) )
      {
        v83 = 0;
      }
      else
      {
        v5 = -1073740748;
        ProtoLeafValid = -1073740748;
        if ( !v15 )
        {
          v9 = (_KPROCESS *)p_Blink;
          break;
        }
        v7 = v15;
      }
    }
    if ( v15 )
    {
      v87 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v16 = v84;
LABEL_11:
    v17 = v83;
    while ( 1 )
    {
      *(_QWORD *)&v90 = 0LL;
      ProtoPteAddress = 0LL;
      v80 = 0;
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
        v34 = KeGetCurrentThread()->ApcState.Process;
        if ( v34->AddressPolicy != 1 )
        {
          KernelWaitTime = v34[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v36 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
            if ( (v36 & 0x20) != 0 )
            {
              v21 |= 0x20uLL;
            }
            v37 = v21;
            v21 |= 0x42uLL;
            if ( (v36 & 0x42) == 0 )
            {
              v21 = v37;
            }
          }
        }
      }
      if ( !v21 )
      {
LABEL_252:
        if ( (*(_DWORD *)(v103 + 48) & 0x200000) == 0 && *(_QWORD *)(v103 + 80) )
        {
          ProtoPteAddress = MiGetProtoPteAddress(v103, (unsigned __int64)((__int64)(v7 << 25) >> 16) >> 12, 8, &v88);
          if ( ProtoPteAddress )
          {
            goto LABEL_137;
          }
          if ( !v83 )
          {
            v27 = 0;
            goto LABEL_77;
          }
        }
LABEL_20:
        if ( v16 )
        {
          v22 = 0;
          if ( v101 == 18 )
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
            v39 = *(_QWORD *)v16 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
            v40 = *(_QWORD *)(8 * v39);
            v41 = 8 * v39;
            if ( v40 == 8 * v39 )
            {
              *(_QWORD *)v16 &= 0xFFFFF00000000001uLL;
            }
            else
            {
              v42 = *(_QWORD *)v40;
              if ( *(_QWORD *)(v40 + 8) != v41 || *(_QWORD *)(v42 + 8) != v40 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v41 = v42;
              *(_QWORD *)(v42 + 8) = v41;
              if ( *(_QWORD *)v41 == v41 )
              {
                *(_QWORD *)v40 = v40;
                v23 = (_QWORD *)v40;
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)v41 + 8LL) = v40;
                v23 = *(_QWORD **)(v41 + 8);
                *v23 = v40;
              }
              *(_QWORD *)(v40 + 8) = v23;
              *(_QWORD *)v16 = (2 * (v40 >> 4)) ^ (*(_QWORD *)v16 ^ (2 * (v40 >> 4))) & 0xFFFFF00000000001uLL;
            }
            MiRemoveLockedPageChargeAndDecRef(v16);
            if ( v41 )
            {
              *(_DWORD *)(v41 + 16) = 1;
            }
          }
          else
          {
            v86 = *(_DWORD *)(v16 + 32);
            BYTE2(v86) &= ~0x20u;
            *(_DWORD *)(v16 + 32) = v86;
            MiRemoveLockedPageChargeAndDecRef(v16);
          }
          if ( v101 == 18 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v101 <= 1u )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v101);
              }
              __writecr8(v101);
            }
          }
          v16 = 0LL;
          v84 = 0LL;
          v6 = 0LL;
        }
        goto LABEL_32;
      }
      if ( (v21 & 1) != 0 || (v21 & 0x400) == 0 )
      {
        goto LABEL_20;
      }
      if ( v104 == 2 && MI_PROTO_FORMAT_COMBINED(v21) )
      {
        break;
      }
      if ( !MI_PROTO_FORMAT_COMBINED(v21) )
      {
        v71 = ((__int64)(v7 << 25) >> 16) & 0xFFFFFFFFFFFFF000uLL;
        if ( v71 != 2147352576 && (v71 != qword_140E2DCF8 || !qword_140E2DCF8)
          || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) != 0 )
        {
          if ( (*(_DWORD *)(v103 + 48) & 0x200000) == 0 && *(_QWORD *)(v103 + 80) )
          {
            ProtoPteAddress = MiGetProtoPteAddress(v103, (unsigned __int64)((__int64)(v7 << 25) >> 16) >> 12, 8, &v88);
            if ( MiIsPrototypePteVadLookup(v21) )
            {
              goto LABEL_136;
            }
            v72 = v21;
            if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
            {
              v72 = v21 & ~qword_140E2DE00;
            }
            if ( ProtoPteAddress == v72 >> 16 )
            {
              goto LABEL_136;
            }
            v70 = v104;
          }
          v73 = v21;
          if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
          {
            v73 = v21 & ~qword_140E2DE00;
          }
          ProtoPteAddress = v73 >> 16;
          if ( v70 == 2 )
          {
            goto LABEL_136;
          }
        }
LABEL_233:
        ProtoLeafValid = -1073740748;
        goto LABEL_216;
      }
      if ( v70 == 1 )
      {
        goto LABEL_233;
      }
      if ( v16 )
      {
        MiUnlockProtoPoolPage(v16, v101);
        v16 = 0LL;
        v84 = 0LL;
        v6 = 0LL;
      }
      if ( v82 )
      {
        MiFlushTbList(v82);
        MiReleaseProcessorFlushList();
        v82 = 0LL;
      }
      ProtoLeafValid = MiMakeProtoLeafValid(v7, 24LL, v79);
      if ( ProtoLeafValid < 0 )
      {
        goto LABEL_233;
      }
      v7 -= 8LL;
LABEL_216:
      v26 = v7 + 8;
      v27 = 0;
      v7 += 8LL;
LABEL_36:
      if ( v26 > v102 || (v26 & 0xFFF) == 0 )
      {
        goto LABEL_77;
      }
      if ( (v26 & 0x78) == 0 && (*(_DWORD *)(p_Blink + 184) & 0xFu) <= 5 )
      {
        if ( (*(_DWORD *)(p_Blink + 184) & 0xF) == 1 )
        {
          v60 = (__int64 *)&unk_140E389C0;
        }
        else
        {
          v60 = (__int64 *)(p_Blink + 192);
        }
        v61 = *v60;
        MmInternal = (unsigned __int64)KeGetCurrentPrcb()->MmInternal;
        if ( MmInternal )
        {
          MmInternal = *(unsigned int *)(MmInternal + 324);
        }
        if ( (*(_DWORD *)(v61 + (MmInternal << 6)) & 0x40000000) != 0 )
        {
LABEL_77:
          if ( v16 )
          {
LABEL_78:
            MiUnlockProtoPoolPage(v16, v101);
            v84 = 0LL;
            v6 = 0LL;
          }
          if ( v82 )
          {
            MiFlushTbList(v82);
            v43 = (__int64 *)KeGetCurrentPrcb()->MmInternal;
            if ( !v43 )
            {
              v43 = MxTempPrcb;
            }
            v82 = 0LL;
            v43[2575 * (unsigned int)--*((_DWORD *)v43 + 87) + 2622] = 0LL;
          }
          v9 = (_KPROCESS *)p_Blink;
          if ( v87 )
          {
            MiUnlockPageTable(p_Blink, v87);
            v87 = 0LL;
          }
          MiUnlockWorkingSetShared(p_Blink, v79);
          if ( v27 < 0 )
          {
            if ( v27 == -1073740748 )
            {
              if ( (*(_DWORD *)(p_Blink + 184) & 0xF) == 0 )
              {
                CurrentThread = KeGetCurrentThread();
                v75 = (__int64)CurrentThread->ApcState.Process;
                v76 = *(struct _KTHREAD **)(v75 + 624);
                if ( v76 )
                {
                  if ( v76 != CurrentThread )
                  {
                    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)CurrentThread->ApcState.Process);
                    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v75);
                  }
                }
              }
            }
            else if ( v27 == -1073741801
                   && KeGetCurrentIrql() < 2u
                   && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
                   && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
            {
              if ( (_QWORD)v90 )
              {
                MiReplenishSlabAllocator(v90, 1uLL, 0x20000);
              }
              else
              {
                CurrentSlabIdentity = MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread());
                v78 = 3;
                if ( CurrentSlabIdentity == -1 )
                {
                  v78 = 1;
                }
                MiWaitForFreePage(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(p_Blink + 174)), v78);
              }
            }
          }
          goto LABEL_88;
        }
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v29 = 0;
      DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
      DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
      DpcTimeCount = CurrentPrcb->DpcTimeCount;
      if ( (DpcRequestSummary & 1) != 0 )
      {
        v29 = 1;
        if ( DpcTimeCount > 7 )
        {
          if ( CurrentPrcb->QuantumEnd )
          {
            v38 = 1;
            goto LABEL_110;
          }
          goto LABEL_74;
        }
LABEL_44:
        if ( DpcWatchdogCount > 7 )
        {
          if ( v29 )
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
          v38 = 2;
          goto LABEL_110;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v38 = 3;
          goto LABEL_110;
        }
        NextThread = CurrentPrcb->NextThread;
        if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
        {
          v38 = 4;
          goto LABEL_110;
        }
        goto LABEL_44;
      }
      if ( DpcWatchdogCount > 7 )
      {
        if ( CurrentPrcb->QuantumEnd )
        {
          v38 = 7;
          goto LABEL_110;
        }
LABEL_74:
        if ( (DpcRequestSummary & 0x1E) != 0 )
        {
          v38 = 5;
          goto LABEL_110;
        }
        if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
        {
          v38 = 6;
          goto LABEL_110;
        }
LABEL_120:
        _disable();
        CurrentPrcb->DpcWatchdogCount = 0;
        CurrentPrcb->DpcTimeCount = 0;
        v58 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v58->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v66 = *SchedulerAssist;
          do
          {
            v67 = v66;
            v66 = _InterlockedCompareExchange(SchedulerAssist, v66 & 0xFFDFFFFF, v66);
          }
          while ( v67 != v66 );
          if ( (v66 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v58);
          }
        }
        _enable();
        v38 = 0;
LABEL_110:
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
        {
          EtwTraceShouldYieldProcessor(v38, DpcWatchdogCount, DpcTimeCount);
        }
        if ( v38 )
        {
          goto LABEL_77;
        }
      }
LABEL_45:
      v17 = v83;
      if ( v16 )
      {
        if ( (*(_QWORD *)v16 & 0xFFFFFFFFFFELL) != 0 )
        {
          goto LABEL_78;
        }
        goto LABEL_11;
      }
    }
    v63 = v21;
    if ( qword_140E2DE00 && (v21 & 0x10) == 0 )
    {
      v63 = v21 & ~qword_140E2DE00;
    }
    ProtoPteAddress = v63 >> 16;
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
              v103,
              v83,
              v7,
              (unsigned __int64 *)ProtoPteAddress,
              v104,
              a5,
              (_QWORD *)&v90 + 1,
              (__int64 *)&v89);
      if ( !v24 )
      {
        goto LABEL_33;
      }
      if ( v24 == 274 )
      {
        v20 = MiCopyOnWrite((__int64)(v7 << 25) >> 16, (volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL, 0, &v90);
        v80 = v20;
        v7 -= 8LL;
        v19 = 1;
        goto LABEL_33;
      }
      if ( v24 != -1073741791 )
      {
        ProtoLeafValid = v24;
        goto LABEL_33;
      }
      v44 = v82;
      v45 = (__int64)(v7 << 25) >> 16;
      if ( !v82 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v44 = (__int64)ProcessorFlushList;
        v82 = (__int64)ProcessorFlushList;
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 10;
        *ProcessorFlushList = p_Blink;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(p_Blink + 184) & 0x800) != 0;
        if ( (*(_DWORD *)(p_Blink + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)p_Blink == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v47 = (*(_DWORD *)(p_Blink + 184) & 0xF) == 0;
        }
        else
        {
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
          v47 = 0;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v47;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      v48 = 1LL;
      if ( *(_DWORD *)(v44 + 8) != 1 )
      {
        v68 = *(_DWORD *)(v44 + 16);
        if ( (v68 & 4) == 0 && v45 >= 0xFFFFF68000000000uLL && v45 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          *(_DWORD *)(v44 + 16) = v68 | 4;
        }
      }
LABEL_97:
      for ( i = 0; ; i = 1 )
      {
        v50 = *(unsigned int *)(v44 + 28);
        if ( (_DWORD)v50 )
        {
          if ( (*(_DWORD *)(v44 + 16) & 2) == 0 )
          {
            v51 = (unsigned int)(v50 - 1);
            v52 = *(_QWORD *)(v44 + 8 * v51 + 40);
            if ( (v52 & 0xC00) == 0 )
            {
              v53 = *(_QWORD *)(v44 + 8 * v51 + 40) & 0x3FFLL;
              if ( (v52 & 0xFFFFFFFFFFFFF000uLL) + ((v53 + 1) << 12) == v45 && v48 + v53 > v53 && v48 + v53 <= 0x3FF )
              {
                *(_QWORD *)(v44 + 32) += v48;
                *(_QWORD *)(v44 + 8 * v51 + 40) = (v52 + v48) ^ (v52 ^ (v52 + v48)) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_160:
                v20 = 0;
                goto LABEL_33;
              }
              v54 = (unsigned int)(v50 - 1) + 5LL;
              v55 = *(_QWORD *)(v44 + 8 * v54);
              v56 = (unsigned __int64 *)(v44 + 8 * v54);
              if ( (v55 & 0xFFFFFFFFFFFFF000uLL) == v45 + (v48 << 12) )
              {
                v69 = v55 & 0x3FF;
                if ( v48 + v69 <= 0x3FF && v48 + v69 > v69 )
                {
                  v20 = 0;
                  *(_QWORD *)(v82 + 32) += v48;
                  *v56 = (v55 - (v48 << 12) + v48) ^ ((v55 - (v48 << 12) + v48) ^ (v55 - (v48 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_33:
                  v25 = v89;
                  if ( v89 )
                  {
                    if ( v16 )
                    {
                      MiUnlockProtoPoolPage(v16, v101);
                      v25 = v89;
                      v16 = 0LL;
                      v84 = 0LL;
                      v6 = 0LL;
                    }
                    MiReleasePageFileInfo(*((__int64 *)&v90 + 1), v25, 1);
                  }
                  v7 += 8LL;
                  v26 = v7;
                  if ( v19 )
                  {
                    v27 = v80;
                  }
                  else
                  {
                    v27 = v20;
                    v84 = v16;
                    if ( v20 >= 0 )
                    {
                      goto LABEL_36;
                    }
                  }
                  goto LABEL_77;
                }
              }
              v44 = v82;
            }
          }
        }
        if ( (_DWORD)v50 != *(_DWORD *)(v44 + 12) )
        {
          while ( v48 )
          {
            v64 = 1024LL;
            if ( (unsigned __int64)(v48 - 1) <= 0x3FF )
            {
              v64 = v48;
            }
            *(_QWORD *)(v44 + 8 * v50 + 40) = v45 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v64 - 1) & 0x3FF;
            v65 = *(_DWORD *)(v44 + 28);
            *(_QWORD *)(v44 + 32) += v64;
            v50 = (unsigned int)(v65 + 1);
            v45 += v64 << 12;
            *(_DWORD *)(v44 + 28) = v50;
            v48 -= v64;
            if ( v48 && (_DWORD)v50 == *(_DWORD *)(v44 + 12) )
            {
              goto LABEL_97;
            }
          }
          goto LABEL_160;
        }
        if ( i )
        {
          if ( !*(_BYTE *)(v44 + 25) )
          {
            *(_BYTE *)(v44 + 25) = 1;
          }
          goto LABEL_160;
        }
        if ( *(_BYTE *)(v44 + 25) )
        {
          goto LABEL_160;
        }
        qsort((void *)(v44 + 40), v50, 8uLL, (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
        MiCompressTbFlushList(v82);
        v44 = v82;
      }
    }
    if ( v16 )
    {
      MiUnlockProtoPoolPage(v16, v101);
      v6 = 0LL;
    }
    v84 = MiLockProtoPoolPage(ProtoPteAddress, &v101);
    v16 = v84;
    if ( v84 )
    {
      v6 = ProtoPteAddress;
      goto LABEL_32;
    }
    if ( v82 )
    {
      MiFlushTbList(v82);
      MiReleaseProcessorFlushList();
      v82 = 0LL;
    }
    v9 = (_KPROCESS *)p_Blink;
    if ( v87 )
    {
      MiUnlockPageTable(p_Blink, v87);
      v87 = 0LL;
    }
    MiUnlockWorkingSetShared(p_Blink, v79);
    MmAccessFault(2uLL, ProtoPteAddress, 0, 0LL);
LABEL_88:
    MiLockWorkingSetShared(v9);
    v5 = ProtoLeafValid;
    v8 = v102;
  }
  MiUnlockWorkingSetShared((__int64)v9, v79);
  return v5;
}
