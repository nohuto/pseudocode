/*
 * XREFs of MiFinishHardFault
 * Callers:
 *     MiIssueHardFault
 *     MiPfCompleteInPageSupport
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToInsertList
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiFreeInPageSupportBlock
 *     MiHardFaultPageRelease
 *     MiInPageGapPage
 *     MiInPageSkipPage
 *     MiInsertPagesInList
 *     MiInvalidateCollidedIos
 *     MiIsFaultPteIntact
 *     MiIsRetryIoStatus
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 *     MmCheckCachedPageStates
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PsDereferencePartition
 */

__int64 __fastcall MiFinishHardFault(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  _DWORD *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r15
  _DWORD *v10; // rax
  unsigned int v11; // r13d
  ULONG_PTR *v12; // rsi
  __int64 v13; // rax
  ULONG_PTR v14; // r14
  int v15; // ebx
  __int64 v16; // rax
  int v17; // r12d
  int v18; // ebx
  unsigned int v19; // r15d
  int v20; // r15d
  PSLIST_ENTRY DecayPfn; // rcx
  __int64 v22; // rbx
  _QWORD *v23; // r12
  _QWORD *v24; // r15
  unsigned __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  ULONG_PTR v28; // r8
  ULONG_PTR v29; // rbx
  unsigned int v30; // esi
  NTSTATUS v31; // esi
  __int64 v32; // rax
  char v33; // r15
  int v34; // ebx
  __int64 v35; // rcx
  __int64 CurrentIrql; // rcx
  unsigned __int8 v38; // dl
  char *v39; // rdx
  _DWORD *v40; // rbx
  __int64 *v41; // rbx
  unsigned __int8 v42; // r14
  unsigned __int64 v43; // rsi
  _QWORD *v44; // r12
  bool v45; // zf
  _QWORD *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r15
  __int64 v49; // rcx
  __int64 v50; // rbx
  int v51; // ebx
  int v52; // ebx
  unsigned __int8 v53; // cl
  char v54; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v55; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  ULONG_PTR *v57; // [rsp+38h] [rbp-C8h]
  __int128 v58; // [rsp+40h] [rbp-C0h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  _DWORD *v60; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v61; // [rsp+60h] [rbp-A0h]
  __int64 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h]
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  int v65; // [rsp+88h] [rbp-78h]
  ULONG_PTR *v66; // [rsp+90h] [rbp-70h]
  unsigned __int64 v67; // [rsp+98h] [rbp-68h]
  __int64 v68; // [rsp+A0h] [rbp-60h]
  char v69; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-48h]
  __int64 v73; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v74; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v75[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v76; // [rsp+F0h] [rbp-10h]
  PSLIST_ENTRY v77; // [rsp+128h] [rbp+28h]
  int v78; // [rsp+130h] [rbp+30h]
  int v83; // [rsp+1A8h] [rbp+A8h]
  int v84; // [rsp+1A8h] [rbp+A8h]

  v4 = a3;
  v59 = 0LL;
  v58 = 0LL;
  memset_0(v75, 0, 0x68uLL);
  memset_0(&v64, 0, 0x40uLL);
  v7 = (_DWORD *)(v4 + 272);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = *(_QWORD *)(v4 + 152);
  v73 = *(_QWORD *)(v4 + 232);
  v10 = *(_DWORD **)(v4 + 256);
  v62 = v8;
  if ( v10 )
  {
    v7 = v10;
  }
  v11 = 0;
  v60 = v7;
  v57 = 0LL;
  v12 = (ULONG_PTR *)(v7 + 12);
  v55 = (unsigned __int64)&v7[2 * ((((v7[8] + v7[11]) & 0xFFF) + (unsigned __int64)(unsigned int)v7[10] + 4095) >> 12)
                            + 10];
  v13 = *(unsigned int *)(v4 + 188);
  if ( (_DWORD)v13 == -1 )
  {
    v67 = -1LL;
  }
  else
  {
    v67 = (unsigned __int64)&v12[v13];
  }
  v14 = *(_QWORD *)(v4 + 160);
  v15 = *(_DWORD *)(v4 + 192);
  v61 = *(_QWORD *)(v4 + 224);
  v16 = 1LL;
  v74 = v14;
  if ( (v15 & 0x200000) != 0 || !v8 || (v15 & 0x20) != 0 )
  {
    v65 = -1073740748;
    v54 = 17;
    if ( !v8 )
    {
      LOBYTE(v16) = 17;
      v56 = v16;
      goto LABEL_8;
    }
  }
  else
  {
    v65 = 0;
    v54 = 17;
  }
  CurrentIrql = KeGetCurrentIrql();
  v56 = CurrentIrql;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    v8 = v62;
  }
  if ( (v15 & 0x2000000) == 0 )
  {
    if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0 )
    {
      v45 = (*(_WORD *)(v9 + 486))++ == 0xFFFF;
      if ( v45 && *(_QWORD *)(v9 + 152) != v9 + 152 )
      {
        KiCheckForKernelApcDelivery(CurrentIrql, v8, v7, v6);
      }
    }
    else
    {
      KeLeaveCriticalRegionThread(v9);
    }
  }
  MiRelockFaultState(a1 + 56, a2);
  LOBYTE(v16) = v56;
  *(_BYTE *)(a1 + 68) = v56;
LABEL_8:
  if ( v14 )
  {
    v39 = &v54;
    if ( (_BYTE)v16 != 17 )
    {
      v39 = 0LL;
    }
    MiRelockProtoPoolPage(v14, v39);
  }
  if ( *(_DWORD *)(v4 + 180) )
  {
    *(_DWORD *)(v4 + 80) = -1073741670;
    *(_QWORD *)(v4 + 88) = 0LL;
  }
  v17 = *(_DWORD *)(v4 + 80);
  if ( *(_QWORD *)(v4 + 16) != v4 + 16 && !(unsigned __int8)MiInvalidateCollidedIos(v4) )
  {
    *(_DWORD *)(v4 + 80) = -1073741801;
    *(_QWORD *)(v4 + 88) = 0LL;
  }
  v18 = *(_DWORD *)(v4 + 192);
  if ( v14 )
  {
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v19 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v19);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v14 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v14);
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (v18 & 0x4000000) != 0 )
  {
    v63 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(*(_QWORD *)(v4 + 248) + 40LL) >> 43) & 0x3FFLL));
  }
  else
  {
    v63 = 0LL;
  }
  v20 = v65;
  if ( v65 >= 0 )
  {
    if ( !(unsigned int)MiIsFaultPteIntact(a1, v61, v73, (_QWORD *)(v4 + 168)) )
    {
      v20 = -1073740748;
    }
    v65 = v20;
  }
  if ( v17 >= 0
    && ((v18 & 0x20) != 0 || *(_QWORD *)(v4 + 256) || (_DWORD *)v55 != v60 + 12 && v67 > (unsigned __int64)(v60 + 14))
    && (v18 & 0x3800) != 0
    && (v18 & 0x120000) == 0x100000 )
  {
    DecayPfn = MiCreateDecayPfn();
    BugCheckParameter2 = (ULONG_PTR)DecayPfn;
  }
  else
  {
    DecayPfn = 0LL;
    BugCheckParameter2 = 0LL;
  }
  v22 = v59;
  v23 = (_QWORD *)v58;
  v64 = v4;
  v68 = *(_QWORD *)(a1 + 56);
  v71 = a4;
  v75[2] = 0x3FFFFFFFFFLL;
  v75[3] = 0x3FFFFFFFFFLL;
  v78 = 2;
  v76 = 0;
  v77 = DecayPfn;
  if ( (unsigned __int64)v12 <= v55 )
  {
    v24 = (_QWORD *)*((_QWORD *)&v58 + 1);
    v25 = v55;
    do
    {
      if ( MiInPageSkipPage(48 * *v12 - 0x220000000000LL) )
      {
        if ( MiInPageGapPage(v27) )
        {
          *v46 = v23;
          v23 = v46;
          *(_QWORD *)&v58 = v46;
          if ( !v24 )
          {
            v24 = v46;
          }
          v59 = ++v22;
          *((_QWORD *)&v58 + 1) = v24;
        }
      }
      else if ( v26 == *(_QWORD *)(v4 + 248) )
      {
        v57 = v12;
      }
      else
      {
        v28 = *v12;
        v66 = v12;
        MiAddPageToInsertList((__int64)v75, &v64, v28);
      }
      ++v12;
    }
    while ( (unsigned __int64)v12 <= v25 );
    v14 = v74;
    v11 = 0;
  }
  MiInsertPagesInList(v75, 0);
  if ( v22 )
  {
    while ( 1 )
    {
      v49 = (__int64)v23;
      if ( !v23 )
      {
        break;
      }
      v23 = (_QWORD *)*v23;
      v45 = v59-- == 1;
      *(_QWORD *)&v58 = v23;
      if ( v45 )
      {
        *((_QWORD *)&v58 + 1) = 0LL;
      }
      MiReturnPfnReferenceCountAtDpc(v49);
    }
  }
  v29 = *(_QWORD *)(v4 + 248);
  v30 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v30 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v30);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v29 + 24) < 0 );
  }
  v83 = *(_DWORD *)(v29 + 32);
  BYTE2(v83) &= ~0x20u;
  *(_DWORD *)(v29 + 32) = v83;
  v66 = v57;
  *(_QWORD *)v29 = 0LL;
  MiHardFaultPageRelease(&v64, v29);
  v31 = *(_DWORD *)(v4 + 80);
  v32 = *(_QWORD *)(v4 + 248);
  LODWORD(v57) = v31;
  _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v33 = v56;
  if ( v14 )
  {
    v38 = v54;
    if ( (_BYTE)v56 != 17 )
    {
      v38 = 17;
    }
    MiUnlockProtoPoolPage(v14, v38);
  }
  if ( (*(_DWORD *)(v4 + 192) & 0x20000) != 0 )
  {
    v40 = v60;
    MmCheckCachedPageStates(v61 + (*(_DWORD *)(v4 + 96) & 0x3FFFF), (unsigned int)v60[10], 2u, 0LL);
    v41 = (__int64 *)(v40 + 12);
    v84 = 0;
    if ( v33 == 17 )
    {
      v42 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v42, 2);
      }
    }
    else
    {
      v42 = 17;
    }
    if ( (unsigned __int64)v41 <= v55 )
    {
      v43 = v55;
      v44 = v41 + 1;
      do
      {
        if ( *v41 < 0 )
        {
          v47 = *v41 & 0x7FFFFFFFFFFFFFFFLL;
          *v41 = v47;
          v48 = 48 * v47 - 0x220000000000LL;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v11 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v11);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v48 + 24) < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(v48);
          _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v84 & 0x3F) == 0 && (unsigned __int64)v44 <= v43 && v42 != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
            }
            __writecr8(v42);
            v53 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v53, 2);
            }
          }
          v11 = 0;
        }
        ++v41;
        ++v44;
      }
      while ( (unsigned __int64)v41 <= v43 );
      v4 = a3;
      v31 = (int)v57;
      v33 = v56;
    }
    if ( v42 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
      }
      __writecr8(v42);
    }
  }
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2, v33 != 17);
  }
  v34 = *(_DWORD *)(v4 + 192);
  if ( v62 && (v34 & 0x2000000) != 0 )
  {
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
    v33 = 17;
  }
  if ( (v34 & 0x400000) == 0 )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(v4 + 200), 'cSmM');
  }
  if ( *(int *)(v4 + 176) > 1 )
  {
    KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
  }
  v35 = *(_QWORD *)(v4 + 104);
  if ( v35 )
  {
    v50 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v35 + 40) >> 43) & 0x3FFLL));
    if ( v33 == 17 )
    {
      MiReleaseFreshPage(v35);
    }
    else
    {
      MiReleaseFreshPageAtDpc(v35);
    }
    MiReleaseNonPagedResources(v50, 1uLL);
  }
  if ( v31 < 0 )
  {
    v51 = *(_DWORD *)(v4 + 112);
    if ( (v51 & 1) != 0 && MiIsRetryIoStatus(v31, 0x1000uLL) && (v51 & 2) == 0 )
    {
      v31 = STATUS_PTE_CHANGED;
    }
  }
  else
  {
    v31 = v65;
    if ( !v69 )
    {
      v31 = STATUS_PTE_CHANGED;
    }
  }
  if ( v63 )
  {
    v52 = *(_DWORD *)(v4 + 192);
    PsDereferencePartition(*(_QWORD *)(v63 + 184), 1883860301LL);
    *(_DWORD *)(v4 + 192) = v52 & 0xFBFFFFFF;
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)v4);
  return (unsigned int)v31;
}
