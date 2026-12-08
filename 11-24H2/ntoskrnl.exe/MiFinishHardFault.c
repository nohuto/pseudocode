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
  _DWORD *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r15
  _DWORD *v9; // rax
  unsigned int v10; // r13d
  ULONG_PTR *v11; // rsi
  __int64 v12; // rax
  ULONG_PTR v13; // r14
  int v14; // ebx
  __int64 v15; // rax
  int v16; // r12d
  int v17; // ebx
  unsigned int v18; // r15d
  int v19; // r15d
  PSLIST_ENTRY DecayPfn; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // r12
  _QWORD *v23; // r15
  unsigned __int64 v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r8
  ULONG_PTR v28; // rbx
  unsigned int v29; // esi
  NTSTATUS v30; // esi
  __int64 v31; // rax
  char v32; // r15
  int v33; // ebx
  __int64 v34; // rcx
  __int64 CurrentIrql; // rcx
  unsigned __int8 v37; // dl
  char *v38; // rdx
  _DWORD *v39; // rbx
  __int64 *v40; // rbx
  unsigned __int8 v41; // r14
  unsigned __int64 v42; // rsi
  _QWORD *v43; // r12
  bool v44; // zf
  _QWORD *v45; // rdx
  __int64 v46; // rax
  __int64 v47; // r15
  __int64 v48; // rcx
  __int64 v49; // rbx
  int v50; // ebx
  int v51; // ebx
  unsigned __int8 v52; // cl
  char v53; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v54; // [rsp+28h] [rbp-D8h]
  __int64 v55; // [rsp+30h] [rbp-D0h]
  ULONG_PTR *v56; // [rsp+38h] [rbp-C8h]
  __int128 v57; // [rsp+40h] [rbp-C0h]
  __int64 v58; // [rsp+50h] [rbp-B0h]
  _DWORD *v59; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v60; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h]
  __int64 v62; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+80h] [rbp-80h] BYREF
  int v64; // [rsp+88h] [rbp-78h]
  ULONG_PTR *v65; // [rsp+90h] [rbp-70h]
  unsigned __int64 v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A0h] [rbp-60h]
  char v68; // [rsp+A8h] [rbp-58h]
  __int64 v70; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-48h]
  __int64 v72; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v73; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v74[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v75; // [rsp+F0h] [rbp-10h]
  PSLIST_ENTRY v76; // [rsp+128h] [rbp+28h]
  int v77; // [rsp+130h] [rbp+30h]
  int v82; // [rsp+1A8h] [rbp+A8h]
  int v83; // [rsp+1A8h] [rbp+A8h]

  v4 = a3;
  v58 = 0LL;
  v57 = 0LL;
  memset_0(v74, 0, 0x68uLL);
  memset_0(&v63, 0, 0x40uLL);
  v6 = (_DWORD *)(v4 + 272);
  v7 = *(_QWORD *)(a1 + 56);
  v8 = *(_QWORD *)(v4 + 152);
  v72 = *(_QWORD *)(v4 + 232);
  v9 = *(_DWORD **)(v4 + 256);
  v61 = v7;
  if ( v9 )
  {
    v6 = v9;
  }
  v10 = 0;
  v59 = v6;
  v56 = 0LL;
  v11 = (ULONG_PTR *)(v6 + 12);
  v54 = (unsigned __int64)&v6[2 * ((((v6[8] + v6[11]) & 0xFFF) + (unsigned __int64)(unsigned int)v6[10] + 4095) >> 12)
                            + 10];
  v12 = *(unsigned int *)(v4 + 188);
  if ( (_DWORD)v12 == -1 )
  {
    v66 = -1LL;
  }
  else
  {
    v66 = (unsigned __int64)&v11[v12];
  }
  v13 = *(_QWORD *)(v4 + 160);
  v14 = *(_DWORD *)(v4 + 192);
  v60 = *(_QWORD *)(v4 + 224);
  v15 = 1LL;
  v73 = v13;
  if ( (v14 & 0x200000) != 0 || !v7 || (v14 & 0x20) != 0 )
  {
    v64 = -1073740748;
    v53 = 17;
    if ( !v7 )
    {
      LOBYTE(v15) = 17;
      v55 = v15;
      goto LABEL_8;
    }
  }
  else
  {
    v64 = 0;
    v53 = 17;
  }
  CurrentIrql = KeGetCurrentIrql();
  v55 = CurrentIrql;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    v7 = v61;
  }
  if ( (v14 & 0x2000000) == 0 )
  {
    if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 )
    {
      v44 = (*(_WORD *)(v8 + 486))++ == 0xFFFF;
      if ( v44 && *(_QWORD *)(v8 + 152) != v8 + 152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      KeLeaveCriticalRegionThread();
    }
  }
  MiRelockFaultState(a1 + 56, a2);
  LOBYTE(v15) = v55;
  *(_BYTE *)(a1 + 68) = v55;
LABEL_8:
  if ( v13 )
  {
    v38 = &v53;
    if ( (_BYTE)v15 != 17 )
    {
      v38 = 0LL;
    }
    MiRelockProtoPoolPage(v13, v38);
  }
  if ( *(_DWORD *)(v4 + 180) )
  {
    *(_DWORD *)(v4 + 80) = -1073741670;
    *(_QWORD *)(v4 + 88) = 0LL;
  }
  v16 = *(_DWORD *)(v4 + 80);
  if ( *(_QWORD *)(v4 + 16) != v4 + 16 && !(unsigned __int8)MiInvalidateCollidedIos(v4) )
  {
    *(_DWORD *)(v4 + 80) = -1073741801;
    *(_QWORD *)(v4 + 88) = 0LL;
  }
  v17 = *(_DWORD *)(v4 + 192);
  if ( v13 )
  {
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v18 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v13);
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v62 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(*(_QWORD *)(v4 + 248) + 40LL) >> 43) & 0x3FFLL));
  }
  else
  {
    v62 = 0LL;
  }
  v19 = v64;
  if ( v64 >= 0 )
  {
    if ( !(unsigned int)MiIsFaultPteIntact(a1, v60, v72, (_QWORD *)(v4 + 168)) )
    {
      v19 = -1073740748;
    }
    v64 = v19;
  }
  if ( v16 >= 0
    && ((v17 & 0x20) != 0 || *(_QWORD *)(v4 + 256) || (_DWORD *)v54 != v59 + 12 && v66 > (unsigned __int64)(v59 + 14))
    && (v17 & 0x3800) != 0
    && (v17 & 0x120000) == 0x100000 )
  {
    DecayPfn = MiCreateDecayPfn();
    BugCheckParameter2 = (ULONG_PTR)DecayPfn;
  }
  else
  {
    DecayPfn = 0LL;
    BugCheckParameter2 = 0LL;
  }
  v21 = v58;
  v22 = (_QWORD *)v57;
  v63 = v4;
  v67 = *(_QWORD *)(a1 + 56);
  v70 = a4;
  v74[2] = 0x3FFFFFFFFFLL;
  v74[3] = 0x3FFFFFFFFFLL;
  v77 = 2;
  v75 = 0;
  v76 = DecayPfn;
  if ( (unsigned __int64)v11 <= v54 )
  {
    v23 = (_QWORD *)*((_QWORD *)&v57 + 1);
    v24 = v54;
    do
    {
      if ( MiInPageSkipPage(48 * *v11 - 0x220000000000LL) )
      {
        if ( MiInPageGapPage(v26) )
        {
          *v45 = v22;
          v22 = v45;
          *(_QWORD *)&v57 = v45;
          if ( !v23 )
          {
            v23 = v45;
          }
          v58 = ++v21;
          *((_QWORD *)&v57 + 1) = v23;
        }
      }
      else if ( v25 == *(_QWORD *)(v4 + 248) )
      {
        v56 = v11;
      }
      else
      {
        v27 = *v11;
        v65 = v11;
        MiAddPageToInsertList((__int64)v74, &v63, v27);
      }
      ++v11;
    }
    while ( (unsigned __int64)v11 <= v24 );
    v13 = v73;
    v10 = 0;
  }
  MiInsertPagesInList(v74, 0);
  if ( v21 )
  {
    while ( 1 )
    {
      v48 = (__int64)v22;
      if ( !v22 )
      {
        break;
      }
      v22 = (_QWORD *)*v22;
      v44 = v58-- == 1;
      *(_QWORD *)&v57 = v22;
      if ( v44 )
      {
        *((_QWORD *)&v57 + 1) = 0LL;
      }
      MiReturnPfnReferenceCountAtDpc(v48);
    }
  }
  v28 = *(_QWORD *)(v4 + 248);
  v29 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v29 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v29);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v28 + 24) < 0 );
  }
  v82 = *(_DWORD *)(v28 + 32);
  BYTE2(v82) &= ~0x20u;
  *(_DWORD *)(v28 + 32) = v82;
  v65 = v56;
  *(_QWORD *)v28 = 0LL;
  MiHardFaultPageRelease(&v63, v28);
  v30 = *(_DWORD *)(v4 + 80);
  v31 = *(_QWORD *)(v4 + 248);
  LODWORD(v56) = v30;
  _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v32 = v55;
  if ( v13 )
  {
    v37 = v53;
    if ( (_BYTE)v55 != 17 )
    {
      v37 = 17;
    }
    MiUnlockProtoPoolPage(v13, v37);
  }
  if ( (*(_DWORD *)(v4 + 192) & 0x20000) != 0 )
  {
    v39 = v59;
    MmCheckCachedPageStates(v60 + (*(_DWORD *)(v4 + 96) & 0x3FFFF), (unsigned int)v59[10], 2, 0LL);
    v40 = (__int64 *)(v39 + 12);
    v83 = 0;
    if ( v32 == 17 )
    {
      v41 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v41, 2);
      }
    }
    else
    {
      v41 = 17;
    }
    if ( (unsigned __int64)v40 <= v54 )
    {
      v42 = v54;
      v43 = v40 + 1;
      do
      {
        if ( *v40 < 0 )
        {
          v46 = *v40 & 0x7FFFFFFFFFFFFFFFLL;
          *v40 = v46;
          v47 = 48 * v46 - 0x220000000000LL;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v47 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v10 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v10);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v47 + 24) < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(v47);
          _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v83 & 0x3F) == 0 && (unsigned __int64)v43 <= v42 && v41 != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
            }
            __writecr8(v41);
            v52 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v52, 2);
            }
          }
          v10 = 0;
        }
        ++v40;
        ++v43;
      }
      while ( (unsigned __int64)v40 <= v42 );
      v4 = a3;
      v30 = (int)v56;
      v32 = v55;
    }
    if ( v41 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
      }
      __writecr8(v41);
    }
  }
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2, v32 != 17);
  }
  v33 = *(_DWORD *)(v4 + 192);
  if ( v61 && (v33 & 0x2000000) != 0 )
  {
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
    v32 = 17;
  }
  if ( (v33 & 0x400000) == 0 )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(v4 + 200), 'cSmM');
  }
  if ( *(int *)(v4 + 176) > 1 )
  {
    KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
  }
  v34 = *(_QWORD *)(v4 + 104);
  if ( v34 )
  {
    v49 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v34 + 40) >> 43) & 0x3FFLL));
    if ( v32 == 17 )
    {
      MiReleaseFreshPage(v34);
    }
    else
    {
      MiReleaseFreshPageAtDpc(v34);
    }
    MiReleaseNonPagedResources(v49, 1uLL);
  }
  if ( v30 < 0 )
  {
    v50 = *(_DWORD *)(v4 + 112);
    if ( (v50 & 1) != 0 && MiIsRetryIoStatus(v30, 0x1000uLL) && (v50 & 2) == 0 )
    {
      v30 = STATUS_PTE_CHANGED;
    }
  }
  else
  {
    v30 = v64;
    if ( !v68 )
    {
      v30 = STATUS_PTE_CHANGED;
    }
  }
  if ( v62 )
  {
    v51 = *(_DWORD *)(v4 + 192);
    PsDereferencePartition(*(_QWORD *)(v62 + 184));
    *(_DWORD *)(v4 + 192) = v51 & 0xFBFFFFFF;
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)v4);
  return (unsigned int)v30;
}
