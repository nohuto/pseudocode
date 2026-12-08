/*
 * XREFs of MiPrivateFixup
 * Callers:
 *     MiCompleteProtoPteFault
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAddLockedPageCharge
 *     MiAllocateDriverPage
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCopyPage
 *     MiDeleteControlArea
 *     MiFlushSingleTbEntry
 *     MiFreeInPageSupportBlock
 *     MiGetEffectivePagePriorityThread
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiInitializeReadInProgressPfn
 *     MiIsFaultPteIntact
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiObtainFaultCharges
 *     MiReleaseFaultState
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePtes
 *     MiRelocateImagePfn
 *     MiRelockFaultState
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiReturnFaultCharges
 *     MiSetPfnModified
 */

__int64 __fastcall MiPrivateFixup(__int64 a1, PVOID *a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v7; // r10
  unsigned int v8; // esi
  unsigned __int64 v9; // rdx
  __int64 Process; // rax
  int v13; // ebx
  char v14; // bl
  struct _KTHREAD *v15; // rax
  __int64 v16; // rcx
  int v17; // edi
  void *v18; // r9
  bool v19; // zf
  ULONG_PTR v20; // r15
  unsigned int v21; // eax
  PVOID v22; // r13
  __int64 DriverPage; // r15
  __int64 v24; // rdx
  __int64 v25; // rdi
  PSLIST_ENTRY v26; // r13
  char EffectivePagePriorityThread; // al
  unsigned __int64 *v28; // r15
  unsigned __int64 v29; // rcx
  volatile signed __int64 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int64 v33; // r15
  int ProtectionPfnCompatible; // eax
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v36; // rbx
  _DWORD *v37; // rcx
  int v38; // edx
  unsigned __int8 CurrentIrql; // cl
  int v40; // r14d
  unsigned int v41; // ebx
  int IsFaultPteIntact; // eax
  unsigned int v44; // edi
  __int64 *v45; // rax
  signed __int8 v46; // cf
  __int64 *v47; // rbx
  char v48; // [rsp+30h] [rbp-71h]
  __int64 v49; // [rsp+30h] [rbp-71h]
  unsigned __int8 v50[4]; // [rsp+48h] [rbp-59h] BYREF
  int v51; // [rsp+4Ch] [rbp-55h]
  PVOID P; // [rsp+50h] [rbp-51h]
  unsigned __int64 *v53; // [rsp+58h] [rbp-49h]
  __int64 Page; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int64 v55; // [rsp+68h] [rbp-39h]
  __int64 v56; // [rsp+70h] [rbp-31h]
  __int64 v57; // [rsp+78h] [rbp-29h]
  ULONG_PTR v58; // [rsp+80h] [rbp-21h]
  __int64 v59; // [rsp+88h] [rbp-19h]
  unsigned __int64 v60; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int64 v61[10]; // [rsp+98h] [rbp-9h] BYREF
  int v63; // [rsp+F8h] [rbp+57h]
  int v64; // [rsp+F8h] [rbp+57h]

  CurrentThread = KeGetCurrentThread();
  v7 = *(_QWORD *)(a1 + 56);
  v8 = 0;
  v9 = *(_QWORD *)a1;
  v57 = a1 + 56;
  Process = (__int64)CurrentThread->ApcState.Process;
  v13 = *(_DWORD *)(v7 + 184);
  v50[0] = 0;
  v55 = v9;
  v56 = Process;
  v14 = v13 & 0xF;
  if ( !v14 )
  {
    v15 = *(struct _KTHREAD **)(Process + 624);
    if ( v15 )
    {
      if ( v15 != CurrentThread )
      {
        *(_DWORD *)(a1 + 80) |= 2u;
      }
      return 297LL;
    }
  }
  v16 = *(unsigned __int16 *)(v7 + 174);
  v17 = (*(_DWORD *)(a4 + 16) >> 5) & 0x1F;
  v51 = 0;
  v18 = (void *)*((_QWORD *)qword_140E30208 + v16);
  P = v18;
  if ( v9 < 0xFFFF800000000000uLL )
  {
    v19 = (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) == 0;
    goto LABEL_5;
  }
  if ( (MiFlags & 0x8000) != 0 && (MiFlags & 0x2000) != 0 )
  {
    v19 = (v17 & 2) == 0;
LABEL_5:
    if ( !v19 )
    {
      goto LABEL_6;
    }
  }
  v51 = 1;
LABEL_6:
  v53 = (unsigned __int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v60 = *v53;
  v20 = 0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4);
  v58 = v20;
  MiObtainFaultCharges((ULONG *)v18, 1uLL, 2);
  if ( v51 || v55 < 0xFFFF800000000000uLL )
  {
    v21 = MI_PAGE_TO_FULL_COLOR(v20);
    v22 = P;
    Page = MiGetPage((__int64)P, v21, 1);
    DriverPage = Page;
    v24 = Page;
    if ( Page == -1 )
    {
      v44 = -1073741670;
      goto LABEL_62;
    }
  }
  else
  {
    v59 = MiReleaseFaultState(a1 + 56, 1u, v50);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50[0]);
    }
    __writecr8(v50[0]);
    DriverPage = MiAllocateDriverPage((__int64)P, v17, 0);
    Page = DriverPage;
    MiRelockFaultState(a1 + 56, v59);
    IsFaultPteIntact = MiIsFaultPteIntact(a1, *(_QWORD *)a1, (__int64)v53, &v60);
    v24 = DriverPage;
    v44 = IsFaultPteIntact == 0 ? 0xC0000434 : 0;
    if ( !IsFaultPteIntact )
    {
      goto LABEL_61;
    }
  }
  v25 = 48 * v24 - 0x220000000000LL;
  v26 = MiGetInPageSupportBlock(2, 0LL);
  if ( !v26 )
  {
    v44 = -1073741670;
LABEL_61:
    v22 = P;
LABEL_62:
    if ( DriverPage != -1 )
    {
      MiReleaseFreshPageAtDpc(48 * DriverPage - 0x220000000000LL);
    }
    MiReturnFaultCharges((__int64)v22, 1uLL, 2LL);
    return v44;
  }
  LODWORD(P) = 0;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  v28 = v53;
  v29 = v55;
  *((_QWORD *)&v26[15].Next + 1) = v25;
  LOBYTE(P) = EffectivePagePriorityThread & 7 | 0x48;
  LODWORD(v26[12].Next) |= 0x80u;
  v48 = (char)P;
  LODWORD(v26[5].Next) = 0;
  *((_QWORD *)&v26[5].Next + 1) = 0LL;
  MiInitializeReadInProgressPfn(v29, &Page, 1, v28, (__int64)v26, v48);
  if ( !v14 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v56 + 648));
  }
  v61[0] = *v28;
  P = *a2;
  v30 = (volatile signed __int64 *)P;
  v26[13].Next = (_SLIST_ENTRY *)a2;
  _InterlockedAdd64(v30 + 14, 1uLL);
  v31 = MiReleaseFaultState(v57, 1u, v50);
  --CurrentThread->SpecialApcDisable;
  v56 = v31;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50[0]);
  }
  __writecr8(v50[0]);
  v32 = Page;
  MiCopyPage(Page, v58, v51 != 0 ? 73 : 17);
  if ( v51 )
  {
    v33 = MiReservePtes((__int64)&qword_140E377E8, 1u);
    if ( !v33 )
    {
      --CurrentThread->SpecialApcDisable;
      v45 = KeAbPreAcquire((__int64)&qword_140E2D898, 0LL);
      v46 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D898, 0LL);
      v47 = v45;
      if ( v46 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E2D898, (char *)v45, (__int64)&qword_140E2D898);
      }
      if ( v47 )
      {
        *((_BYTE *)v47 + 10) = 1;
      }
      v33 = qword_140E2D8A0;
      v32 = Page;
    }
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v25);
    ValidPte = MiMakeValidPte(v33, v32, ProtectionPfnCompatible | 0xA0000000);
    v36 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v33 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v33, ValidPte, 128);
    }
    *(_QWORD *)v33 = v36;
    if ( (*(_QWORD *)(a4 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(a4 + 8) < 0 || !*(_QWORD *)(a4 + 8) )
    {
      MiRelocateImagePfn((__int64 *)P, (__int64)(v33 << 25) >> 16, a3, Page, a5, v49, a6 | 0x24);
    }
    if ( v33 == qword_140E2D8A0 )
    {
      *(_QWORD *)v33 = CLFS_LSN_NULL_EXT;
      MiFlushSingleTbEntry((__int64)(v33 << 25) >> 16, 2, 1);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D898, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D898);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E2D898);
      v19 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v19
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      MiReleasePtes((__int64)&qword_140E377E8, v33, 1u);
    }
    v28 = v53;
  }
  v37 = P;
  v38 = -1;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)P + 14, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    MiDeleteControlArea(v37);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v38) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v38);
  }
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiRelockFaultState(v57, v56);
  v40 = MiIsFaultPteIntact(a1, *(_QWORD *)a1, (__int64)v28, v61);
  v41 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v41 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v41);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v25 + 24) < 0 );
  }
  v63 = *(_DWORD *)(v25 + 32);
  BYTE2(v63) &= ~0x20u;
  *(_DWORD *)(v25 + 32) = v63;
  *(_QWORD *)v25 = 0LL;
  if ( (*(_QWORD *)(v25 + 24) & 0x4000000000000000LL) == 0 )
  {
    MiSetPfnModified(v25, 1);
  }
  if ( v40 )
  {
    MiAddLockedPageCharge(v25, 3);
    *(_QWORD *)(v25 + 24) = (*(_QWORD *)(v25 + 24) + 1LL) ^ ((*(_QWORD *)(v25 + 24) + 1LL) ^ *(_QWORD *)(v25 + 24)) & 0xC000000000000000uLL;
    v64 = *(_DWORD *)(v25 + 32);
    BYTE2(v64) = BYTE2(v64) & 0xF8 | 6;
    *(_DWORD *)(v25 + 32) = v64;
    if ( !v51 && v55 >= 0xFFFF800000000000uLL )
    {
      *(_BYTE *)(v25 + 35) |= 8u;
    }
  }
  else
  {
    v8 = -1073740748;
  }
  MiRemoveLockedPageChargeAndDecRef(v25);
  _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  LODWORD(v26[12].Next) &= ~0x80u;
  if ( SLODWORD(v26[11].Next) > 1 )
  {
    KeSetEvent((PRKEVENT)(&v26[3].Next + 1), 0, 0);
  }
  MiFreeInPageSupportBlock(v26);
  return v8;
}
