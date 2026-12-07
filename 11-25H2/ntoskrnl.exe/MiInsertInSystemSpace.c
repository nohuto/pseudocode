/*
 * XREFs of MiInsertInSystemSpace
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiMapImageInSystemSpace
 *     MiMapViewInSystemSpace
 *     MiUpdateCfgSystemWideBitmapWorker
 *     NtGetNlsSectionPtr
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiAddMappedPtes
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiControlAreaRequiresCharge
 *     MiCreatePerSessionProtos
 *     MiDereferenceDataSubsections
 *     MiDereferencePerSessionProtos
 *     MiGetAnyMultiplexedVm
 *     MiGetPageTablesForLargeMap
 *     MiLockWorkingSetExclusive
 *     MiMapWithLargePages
 *     MiOffsetToProtos
 *     MiReferenceActiveSubsection
 *     MiReferenceDataSubsections
 *     MiReferenceFileObjectForMap
 *     MiReleasePtes
 *     MiReleaseSpinLockExclusive
 *     MiRemoveFromSystemSpace
 *     MiReservePtes
 *     MiReturnCommit
 *     MiSectionControlArea
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapLargePages
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertInSystemSpace(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        char a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // r15
  unsigned int v12; // r12d
  unsigned __int64 v13; // r14
  __int64 v14; // rax
  __int64 Pool; // rax
  unsigned int v16; // edx
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  struct _KTHREAD *CurrentThread; // r12
  __int64 *v21; // rax
  signed __int8 v22; // cf
  __int64 *v23; // r15
  unsigned __int8 v24; // al
  _QWORD *v25; // rdx
  bool v26; // r8
  unsigned __int8 v27; // r15
  unsigned __int64 v28; // r8
  _QWORD *v29; // rax
  struct _KTHREAD *v30; // rax
  __int64 *v31; // r15
  __int64 v32; // rdx
  char *v33; // r13
  __int64 **v34; // rax
  int v35; // eax
  int active; // ebx
  unsigned __int64 PageTablesForLargeMap; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  bool v41; // zf
  unsigned __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned __int64 v44; // r13
  __int64 v45; // r8
  LONG *v47; // rbx
  KIRQL v48; // al
  bool v49; // r8
  unsigned __int8 v50; // r15
  _QWORD *v51; // rdx
  unsigned __int64 v52; // r12
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // rdi
  __int64 v55; // rcx
  _QWORD *v56; // rbx
  _QWORD *v57; // r13
  unsigned int *v58; // rdx
  char *AnyMultiplexedVm; // rsi
  unsigned __int64 v60; // r8
  _QWORD *v61; // rax
  char v62; // [rsp+48h] [rbp-C0h]
  unsigned int v63; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v64; // [rsp+50h] [rbp-B8h]
  __int64 v65; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v66; // [rsp+60h] [rbp-A8h]
  unsigned int *v67; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v68; // [rsp+70h] [rbp-98h]
  unsigned __int64 v69; // [rsp+78h] [rbp-90h]
  int v70; // [rsp+80h] [rbp-88h]
  __int64 v71; // [rsp+88h] [rbp-80h]
  unsigned __int64 v72[2]; // [rsp+90h] [rbp-78h] BYREF
  char v73[216]; // [rsp+A0h] [rbp-68h] BYREF
  char v74; // [rsp+188h] [rbp+80h]
  __int64 v78; // [rsp+1A8h] [rbp+A0h]

  v72[0] = 0LL;
  memset_0(v73, 0, 0x90uLL);
  v8 = 0LL;
  v9 = 0LL;
  v74 = 0;
  v10 = 0LL;
  v62 = 0;
  v11 = 0LL;
  v66 = 0LL;
  *a6 = 0LL;
  v68 = 0LL;
  v71 = 0LL;
  v12 = 3;
  v63 = 3;
  LODWORD(v64) = 0x7FFFF;
  v13 = MiSectionControlArea(a2);
  v69 = (unsigned __int16)a1;
  v67 = MiOffsetToProtos(v13, *a3, v72);
  if ( !v67 )
  {
    active = -1073741801;
    goto LABEL_62;
  }
  v78 = a5 & 8;
  v70 = (v78 != 0) + 2;
  v68 = (a1 >> 12) + ((a1 & 0xFFF) != 0);
  v66 = 16 * ((a1 >> 16) + (v69 != 0));
  v71 = *((_QWORD *)qword_140E30208 + (unsigned __int16)word_140E381AE);
  if ( (*(_DWORD *)(v13 + 56) & 0x20) != 0 )
  {
    goto LABEL_3;
  }
  v35 = MiReferenceDataSubsections(v13, a3, (a1 >> 12) + ((a1 & 0xFFF) != 0), &v63);
  v12 = v63;
  active = v35;
  if ( v35 < 0 )
  {
LABEL_62:
    ++dword_140E35FD0;
    if ( v8 )
    {
      if ( v12 >= 3 )
      {
        MiReleasePtes((__int64)&unk_140E35FA0, v8, v66);
      }
      else
      {
        MiUnmapLargePages(v9, v66 << 12, 8LL);
      }
    }
    if ( v74 )
    {
      MiDereferenceDataSubsections(v13, a3, v68, v12 < 3);
    }
    if ( v62 )
    {
      MiDereferencePerSessionProtos((__int64 *)v13, v64);
    }
    if ( v11 )
    {
      MiReturnCommit(v71, v11, 0);
    }
    if ( v10 )
    {
      ExFreePoolWithTag((PVOID)v10, 0);
    }
    return (unsigned int)active;
  }
  v74 = 1;
  if ( v63 >= 3 )
  {
LABEL_3:
    v14 = MiReservePtes(&unk_140E35FA0, (unsigned int)v66);
    v65 = v14;
    if ( !v14 )
    {
      active = -1073741670;
      v8 = 0LL;
      goto LABEL_62;
    }
    v9 = v14 << 25 >> 16;
    v69 = v9;
  }
  else
  {
    PageTablesForLargeMap = MiGetPageTablesForLargeMap(v66, 8, v63, 0);
    v69 = PageTablesForLargeMap;
    v9 = PageTablesForLargeMap;
    if ( !PageTablesForLargeMap )
    {
      active = -1073741670;
      goto LABEL_62;
    }
    v65 = ((PageTablesForLargeMap >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  Pool = MiAllocatePool(0x40uLL, 0x68uLL);
  v10 = Pool;
  if ( !Pool )
  {
    active = -1073741670;
    goto LABEL_61;
  }
  v16 = v70;
  *(_DWORD *)(Pool + 56) = *(_DWORD *)(Pool + 56) & 0xFFFFFFE7 | (8 * (v12 & 3));
  v17 = MiControlAreaRequiresCharge(v13, v16);
  v18 = v17;
  if ( !v17 )
  {
    active = -1073740277;
    goto LABEL_61;
  }
  if ( v17 == 2 )
  {
    *(_DWORD *)(v10 + 56) |= 4u;
  }
  if ( (*(_DWORD *)(a2 + 56) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v10 + 56) |= 1u;
  }
  if ( (a4 & 1) != 0 )
  {
    *(_DWORD *)(v10 + 56) |= 2u;
  }
  v19 = *(_DWORD *)(v13 + 56);
  if ( (v19 & 0x20) == 0 )
  {
    goto LABEL_14;
  }
  if ( (v19 & 0x8000000) != 0 )
  {
    LODWORD(v64) = -1;
    if ( (int)MiCreatePerSessionProtos((_QWORD *)v13, 0xFFFFFFFF) < 0 )
    {
      active = -1073741801;
      goto LABEL_61;
    }
    v62 = 1;
  }
  v11 = *(_QWORD *)(*(_QWORD *)v13 + 48LL);
  if ( v11 && !(unsigned int)MiChargeCommit(v71, *(_QWORD *)(*(_QWORD *)v13 + 48LL), 0) )
  {
    v11 = 0LL;
    active = -1073741523;
LABEL_61:
    v8 = v65;
    goto LABEL_62;
  }
  if ( v18 == 2 )
  {
    v67 = (unsigned int *)(v13 + 128);
    active = MiReferenceActiveSubsection((__int64 *)(v13 + 128), v78 != 0 ? 392 : 136, 0x11u);
    if ( active < 0 )
    {
      goto LABEL_61;
    }
  }
LABEL_14:
  *(_QWORD *)(v10 + 32) = v68 << 12;
  *(_QWORD *)(v10 + 48) = v67;
  *(_QWORD *)(v10 + 24) = *a3 >> 12;
  *(_QWORD *)(v10 + 40) = v11;
  *(_QWORD *)(v10 + 88) = v9 | 2;
  *(_DWORD *)(v10 + 96) = v64;
  *(_QWORD *)(v10 + 64) = MiReferenceFileObjectForMap(a2);
  CurrentThread = KeGetCurrentThread();
  if ( v63 )
  {
    --CurrentThread->SpecialApcDisable;
    v21 = KeAbPreAcquire((__int64)&qword_140E361C0, 0LL, 0LL);
    v22 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E361C0, 0LL);
    v23 = v21;
    if ( v22 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E361C0, (char *)v21, (__int64)&qword_140E361C0);
    }
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
    v24 = MiLockWorkingSetExclusive((__int64)&unk_140E38100);
    v25 = P;
    ++dword_140E361D0;
    v26 = 0;
    v27 = v24;
    if ( P )
    {
      while ( 1 )
      {
        v28 = v25[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v9 >= v28 || v9 >= v28 + v25[4] )
        {
          v29 = (_QWORD *)v25[1];
          if ( !v29 )
          {
            v26 = 1;
            break;
          }
        }
        else
        {
          v29 = (_QWORD *)*v25;
          if ( !*v25 )
          {
            v26 = 0;
            break;
          }
        }
        v25 = v29;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)&P, (unsigned __int64)v25, v26, (_QWORD *)v10);
    MiUnlockWorkingSetExclusive((__int64)&unk_140E38100, v27);
    v72[1] = v13;
    v30 = KeGetCurrentThread();
    v31 = (__int64 *)(v10 + 72);
    --v30->SpecialApcDisable;
    v33 = (char *)KeAbPreAcquire(v13 + 104, 0LL, 0LL);
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 104), v33, v13 + 104);
    }
    if ( v33 )
    {
      v33[10] = 1;
    }
    if ( (*(_DWORD *)(v13 + 56) & 0x400) == 0 )
    {
      v34 = (__int64 **)(v13 + 8);
      v32 = *(_QWORD *)(v13 + 8);
      if ( *(_QWORD *)(v32 + 8) != v13 + 8 )
      {
        __fastfail(3u);
      }
      *v31 = v32;
      *(_QWORD *)(v10 + 80) = v34;
      *(_QWORD *)(v32 + 8) = v31;
      *v34 = v31;
    }
    MiUnlockControlAreaFileObjectExclusive(v13, v32);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E361C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E361C0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E361C0);
    v41 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v41 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v38, v39, v40);
    }
  }
  else
  {
    v47 = (LONG *)((char *)&unk_140E36400 + 16 * (unsigned __int8)(v9 >> 30));
    v48 = ExAcquireSpinLockExclusive(v47 + 3);
    v49 = 0;
    ++v47[2];
    v50 = v48;
    v51 = *(_QWORD **)v47;
    if ( *(_QWORD *)v47 )
    {
      while ( 1 )
      {
        v60 = v51[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v9 >= v60 + v51[4] || v9 >= v60 )
        {
          v61 = (_QWORD *)v51[1];
          if ( !v61 )
          {
            v49 = 1;
            break;
          }
        }
        else
        {
          v61 = (_QWORD *)*v51;
          if ( !*v51 )
          {
            v49 = 0;
            break;
          }
        }
        v51 = v61;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)v47, (unsigned __int64)v51, v49, (_QWORD *)v10);
    MiReleaseSpinLockExclusive(v47 + 3, v50);
  }
  if ( (*(_DWORD *)(v10 + 56) & 1) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v13 + 92), 1u);
  }
  if ( v63 < 3 )
  {
    v52 = 0LL;
    v53 = v9;
    v54 = MiPageSizes[v63];
    v55 = *((_QWORD *)v67 + 1);
    v56 = (_QWORD *)(v55 + 8 * v72[0]);
    v57 = (_QWORD *)(v55 + 8LL * v67[11]);
    if ( v66 )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
      do
      {
        if ( v56 == v57 )
        {
          v67 = (unsigned int *)*((_QWORD *)v58 + 2);
          v56 = (_QWORD *)*((_QWORD *)v67 + 1);
          v57 = &v56[v67[11]];
        }
        MiMapWithLargePages((__int64)AnyMultiplexedVm, v53, (*v56 >> 12) & 0xFFFFFFFFFFLL, v54, v63, 4, 1);
        v58 = v67;
        v56 += v54;
        v53 += v54 << 12;
        v52 += v54;
      }
      while ( v52 < v66 );
      v9 = v69;
    }
    active = 0;
  }
  else
  {
    v42 = v68;
    v43 = 0;
    v44 = v65;
    if ( v68 )
    {
      v45 = 0LL;
      do
      {
        ++v43;
        *(_QWORD *)(v44 + 8 * v45) = CLFS_LSN_NULL_EXT;
        v45 = v43;
      }
      while ( v43 < v42 );
    }
    active = MiAddMappedPtes((__int64)&unk_140E38100, v44, v42, (_DWORD *)v13, a3, v64, 0);
    if ( active < 0 )
    {
      ++dword_140E35FD0;
      MiRemoveFromSystemSpace(v9, 0);
      return (unsigned int)active;
    }
  }
  *a6 = v9;
  return (unsigned int)active;
}
