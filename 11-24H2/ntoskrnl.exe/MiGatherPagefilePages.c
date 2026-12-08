/*
 * XREFs of MiGatherPagefilePages
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     IoAsynchronousPageWrite
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGEFILE_WRITE
 *     MiBuildReservationCluster
 *     MiFillNoReservationCluster
 *     MiFindFreePageFileSpace
 *     MiFindPageFileWriteCluster
 *     MiInvalidatePageFileBitmapsCache
 *     MiIsPfnOriginalPteLost
 *     MiIsStoreVirtualPagefileFull
 *     MiLockPageInline
 *     MiMakePageFilePte
 *     MiMakePagefileWriterEntryAvailable
 *     MiMapPageFileHash
 *     MiPageFileLargestBitmapsRun
 *     MiPageFileNoFreeSpace
 *     MiPageToNode
 *     MiReleaseSpinLockExclusive
 *     MiReleaseWriteInProgressCharges
 *     MiSetPageFileAllocationBits
 *     MiSetStoreVirtualPagefileValue
 *     MiStoreWriteModifiedPages
 *     MiTransferMemoryPagefileData
 *     MiUnlockPage
 *     MiUpdatePagefilePeakUsage
 *     MiUpdatePfnBackingStore
 *     MiWriteComplete
 *     MiWriteCompletePfn
 *     RtlFindLongestRunClearCapped
 */

__int64 __fastcall MiGatherPagefilePages(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r12
  unsigned int v3; // edi
  __int64 v4; // r13
  int v5; // eax
  __int16 v6; // cx
  __int64 v7; // r10
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r10
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  unsigned int v14; // esi
  unsigned int v15; // ecx
  unsigned int v16; // esi
  unsigned int v17; // ecx
  ULONG_PTR *v18; // rax
  unsigned int v19; // r12d
  ULONG_PTR v20; // rcx
  int v21; // eax
  ULONG_PTR *v22; // rdi
  int v23; // esi
  __int64 v24; // rcx
  int v25; // eax
  unsigned __int64 v26; // r12
  __int64 v27; // r11
  unsigned __int64 v28; // rax
  int v29; // ebx
  unsigned int v30; // ebx
  int v31; // ecx
  unsigned __int64 v32; // rax
  struct _KTHREAD *v33; // rcx
  int v34; // eax
  int v35; // edx
  int v36; // r8d
  __int64 result; // rax
  KIRQL v38; // al
  int v39; // eax
  int *v40; // rsi
  struct _MDL *v41; // rdx
  int v42; // r15d
  __int64 PageFilePte; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  unsigned __int64 v47; // rbx
  int v48; // esi
  KIRQL v49; // dl
  unsigned int v50; // ebx
  unsigned int v51; // eax
  struct _KTHREAD *v52; // rsi
  unsigned __int8 CurrentIrql; // bl
  bool v54; // zf
  unsigned int v55; // r10d
  unsigned __int64 v56; // rax
  _QWORD *v57; // rcx
  unsigned int v58; // r12d
  unsigned __int64 v59; // r13
  __int64 v60; // rcx
  ULONG LongestRunClearCapped; // eax
  _QWORD *v62; // r12
  unsigned __int64 v63; // r13
  int v64; // ecx
  int v65; // edx
  __int64 v66; // r14
  unsigned __int8 v67; // si
  ULONG_PTR *v68; // [rsp+60h] [rbp-79h]
  __int64 v69; // [rsp+60h] [rbp-79h]
  _QWORD *v70; // [rsp+60h] [rbp-79h]
  unsigned int v71; // [rsp+68h] [rbp-71h]
  unsigned int v72; // [rsp+68h] [rbp-71h]
  unsigned int v73; // [rsp+6Ch] [rbp-6Dh] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-69h]
  ULONG v75; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v76; // [rsp+7Ch] [rbp-5Dh]
  unsigned int v77; // [rsp+80h] [rbp-59h]
  ULONG_PTR *v78; // [rsp+88h] [rbp-51h]
  unsigned __int64 v79; // [rsp+90h] [rbp-49h] BYREF
  __int64 v80; // [rsp+98h] [rbp-41h]
  __int64 v81; // [rsp+A0h] [rbp-39h]
  unsigned int v82[2]; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-29h]
  __int128 v84; // [rsp+C8h] [rbp-11h]
  __int128 v85; // [rsp+D8h] [rbp-1h]
  __int64 v86; // [rsp+E8h] [rbp+Fh]
  unsigned int v88; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned __int64 v89; // [rsp+150h] [rbp+77h] BYREF
  unsigned int FreePageFileSpace; // [rsp+158h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  v73 = 0;
  v3 = 0;
  v78 = (ULONG_PTR *)v1;
  v4 = *(_QWORD *)(v1 + 216);
  v5 = *(_DWORD *)(v1 + 12);
  v80 = v4;
  CurrentThread = KeGetCurrentThread();
  if ( !v5 )
  {
    return MiPageFileNoFreeSpace(v1, (_QWORD *)a1);
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 131120;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v6 = *(_WORD *)(v1 + 172);
  v81 = v2 + 104;
  v68 = (ULONG_PTR *)(v2 + 152);
  v7 = 88 * ((v6 & 0xF) + 48LL);
  if ( (v6 & 0x40) != 0 )
  {
    v8 = *(_QWORD *)(v7 + v4);
    v9 = 0LL;
    v89 = 0LL;
    v3 = v8 != 0 ? 2 : 0;
    if ( v8 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v9 = *(_QWORD *)(v7 + v4);
    v89 = v9;
  }
  if ( *(_DWORD *)(v4 + 1200) )
  {
LABEL_55:
    v38 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 200));
    *(_BYTE *)(v1 + 174) |= 1u;
    MiReleaseSpinLockExclusive((_DWORD *)(v1 + 200), v38);
    result = 2575857425LL;
    *(_QWORD *)v2 = 2575857425LL;
    goto LABEL_50;
  }
  if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 )
  {
    v8 = *(_QWORD *)(v4 + 4096);
    if ( v8 )
    {
      v3 = 2;
    }
  }
  else
  {
    v8 = *(_QWORD *)(v4 + 3968);
    if ( !v8 )
    {
      if ( (unsigned int)MiIsStoreVirtualPagefileFull((_DWORD *)v4) )
      {
        v8 = *(_QWORD *)(88 * (*(unsigned int *)(v4 + 1204) + 48LL) + v4);
        if ( !v8 )
        {
          v8 = *(_QWORD *)(v4 + 4096);
        }
      }
    }
  }
LABEL_8:
  if ( !v9 )
  {
    if ( !v8 )
    {
      goto LABEL_55;
    }
    v54 = (*(_BYTE *)(v1 + 172) & 0x10) == 0;
    v89 = 0LL;
    if ( !v54 )
    {
      goto LABEL_55;
    }
  }
  if ( *(_DWORD *)(v4 + 1204) != -1 )
  {
    v3 |= 4u;
  }
  v88 = v3;
  if ( (v3 & 2) == 0 && v8 && (*(_BYTE *)(v1 + 172) & 0x10) == 0 )
  {
    if ( !v9 || (*(_BYTE *)(v1 + 175) & 1) != 0 )
    {
      v51 = v88;
    }
    else
    {
      v50 = *(_DWORD *)(v1 + 104);
      v3 = v88;
      if ( (unsigned int)MiPageFileLargestBitmapsRun(v1) < v50 >> 2 )
      {
        goto LABEL_12;
      }
      v51 = v3;
      if ( v8 < (unsigned __int64)(unsigned int)dword_140FC620C >> 2 && v8 < v89 )
      {
        goto LABEL_12;
      }
    }
    v3 = v51 | 2;
  }
LABEL_12:
  v10 = dword_140FC620C;
  v88 = dword_140FC620C;
  if ( (v3 & 2) != 0 )
  {
    if ( v8 < (unsigned int)dword_140FC620C )
    {
      v10 = v8;
    }
    v88 = v10;
  }
  if ( *(_BYTE *)(v4 + 1048) )
  {
    v48 = 0;
    v49 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1044));
    if ( *(_BYTE *)(v4 + 1050) )
    {
      *(_BYTE *)(v4 + 1050) = 0;
      v48 = 1;
      *(_BYTE *)(v4 + 1048) = 0;
    }
    else if ( *(_BYTE *)(v4 + 1048) )
    {
      v10 = *(unsigned __int8 *)(v4 + 1048);
      v88 = v10;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1044), v49);
    if ( v48 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
    }
  }
  if ( (*(_DWORD *)(v2 + 40) & 0x1Cu) < 8 )
  {
    if ( v10 > 0x100 )
    {
      v10 = 256;
    }
    v88 = v10;
  }
  v3 |= 1u;
  --CurrentThread->KernelApcDisable;
  if ( (v3 & 2) != 0 )
  {
    v54 = (*(_BYTE *)(v1 + 172) & 0x40) == 0;
    LODWORD(v89) = 0;
    if ( v54 )
    {
      MiFindPageFileWriteCluster(v1, (unsigned int *)&v89, &v88, 0);
      v11 = v88;
    }
    else
    {
      v11 = v88;
      if ( *(_DWORD *)(v1 + 12) < v88 )
      {
        v11 = *(_DWORD *)(v1 + 12);
      }
    }
    if ( !v11 )
    {
      result = MiPageFileNoFreeSpace(v1, (_QWORD *)v2);
      goto LABEL_50;
    }
    v12 = MiFillNoReservationCluster(v4, v1, v68, v11);
    LODWORD(v13) = v89;
    v14 = v12;
    v76 = v12;
  }
  else
  {
    FreePageFileSpace = v10;
    v39 = MiBuildReservationCluster(v68, v1, &FreePageFileSpace, &v73);
    v14 = FreePageFileSpace;
    LODWORD(v13) = v39;
    LODWORD(v89) = v39;
    v12 = v73;
    v76 = FreePageFileSpace;
  }
  if ( !v14 )
  {
    v52 = CurrentThread;
    --CurrentThread->SpecialApcDisable;
    result = (__int64)MiMakePagefileWriterEntryAvailable((_QWORD *)v2);
    v54 = v52->SpecialApcDisable++ == -1;
    if ( v54 )
    {
      result = (__int64)&v52->152;
      if ( *(_QWORD *)result != result )
      {
        result = KiCheckForKernelApcDelivery();
      }
    }
    goto LABEL_50;
  }
  FreePageFileSpace = v14;
  v54 = (*(_BYTE *)(v1 + 172) & 0x40) == 0;
  v71 = v12 - 1;
  v73 = v12 - 1;
  if ( v54 )
  {
    LOBYTE(v88) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 200));
    if ( (v3 & 2) != 0 )
    {
      v84 = 0LL;
      v86 = 0LL;
      v85 = 0LL;
      v82[1] = 0;
      PageFilePte = MiMakePageFilePte((unsigned int)v13);
      v44 = *(_QWORD *)(v1 + 216);
      v79 = v45 ^ (v45 ^ PageFilePte) & 0xFFFFFFFFFFFF0FFFuLL;
      FreePageFileSpace = MiFindFreePageFileSpace(v44, (__int64 *)&v79, v14, 38);
      if ( FreePageFileSpace )
      {
        v47 = v79;
        if ( qword_140E2DD00 && (v79 & 0x10) == 0 )
        {
          v47 = v79 & ~qword_140E2DD00;
        }
        v13 = HIDWORD(v47);
        v75 = v13;
      }
      else
      {
        v60 = *(_QWORD *)(v1 + 80);
        v82[0] = *(_DWORD *)v1;
        v75 = v13;
        v83 = *(_QWORD *)(v60 + 16);
        LongestRunClearCapped = RtlFindLongestRunClearCapped(v82, v14, &v75);
        LODWORD(v13) = v75;
        FreePageFileSpace = LongestRunClearCapped;
        MiSetPageFileAllocationBits(v1, v75, LongestRunClearCapped);
      }
      LODWORD(v89) = v13;
    }
    else
    {
      MiSetPageFileAllocationBits(v1, v13, v14);
      v55 = -1;
      v56 = (unsigned __int64)&v68[v14];
      v57 = (_QWORD *)(v2 + 152);
      v70 = (_QWORD *)(v2 + 152);
      if ( v2 + 152 < v56 )
      {
        v58 = v13;
        v59 = v56;
        do
        {
          if ( *v57 != qword_140E374F8
            || (v46 = v58, v57 = v70, _bittest64(*(const signed __int64 **)(*(_QWORD *)(v1 + 80) + 32LL), v58)) )
          {
            if ( v55 != -1 )
            {
              MiInvalidatePageFileBitmapsCache(v1, v55, v58 - v55, 0LL);
              v57 = v70;
              v55 = -1;
            }
          }
          else if ( v55 == -1 )
          {
            v55 = v58;
          }
          ++v57;
          ++v58;
          v70 = v57;
        }
        while ( (unsigned __int64)v57 < v59 );
        v4 = v80;
        v2 = a1;
        v14 = v76;
      }
      *(_DWORD *)(v1 + 104) = FreePageFileSpace + *(_DWORD *)(v1 + 104) - (*(_DWORD *)(v1 + 104) >> 2);
    }
    MiUpdatePagefilePeakUsage(v1, v46);
    MiReleaseSpinLockExclusive((_DWORD *)(v1 + 200), v88);
  }
  KeLeaveCriticalRegionThread();
  v15 = FreePageFileSpace;
  v77 = v3 & 0xFFFFFFFE;
  if ( FreePageFileSpace == v14 )
  {
    v16 = v71;
  }
  else
  {
    v62 = (_QWORD *)(v81 + 8 * (FreePageFileSpace + 6LL));
    v63 = v81 + 8 * (v14 + 6LL);
    do
    {
      v66 = 48LL * *v62 - 0x220000000000LL;
      v67 = MiLockPageInline(v66);
      MiWriteCompletePfn(v66, 33, 0LL);
      MiUnlockPage(v66, v67);
      ++v62;
    }
    while ( (unsigned __int64)v62 < v63 );
    v16 = FreePageFileSpace - v76 + v71;
    v4 = v80;
    v73 = v16;
    MiReleaseWriteInProgressCharges(v80, v76 - FreePageFileSpace, 0);
    v15 = FreePageFileSpace;
    v1 = (__int64)v78;
    v2 = a1;
  }
  FreePageFileSpace = v15;
  v17 = v15 << 12;
  *(_DWORD *)(v2 + 144) = v17;
  v18 = (ULONG_PTR *)(v2 + 152);
  *(_DWORD *)(v2 + 44) = v17;
  *(_DWORD *)(v2 + 48) = v16;
  v19 = 0;
  v88 = 0;
  v20 = *v18;
  v72 = v13;
  v78 = v18;
  v21 = MiPageToNode(v20);
  v22 = v78;
  v23 = v21 + 1;
  do
  {
    v24 = 48 * *v22 - 0x220000000000LL;
    v69 = v24;
    if ( *v22 != qword_140E374F8 )
    {
      if ( v23 )
      {
        v25 = MiPageToNode(*v22);
        v24 = v69;
        if ( v23 != v25 + 1 )
        {
          v23 = 0;
        }
      }
      v26 = (unsigned __int8)MiLockPageInline(v24);
      if ( !(unsigned int)MiIsPfnOriginalPteLost(v69) )
      {
        if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 )
        {
          v28 = MiSetStoreVirtualPagefileValue(v4, *(_QWORD *)(v27 + 16), 4u);
          v27 = v69;
          *(_QWORD *)(v69 + 16) = v28;
        }
        else
        {
          MiUpdatePfnBackingStore(v27, v1, v13);
          v27 = v69;
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v26 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
        }
        __writecr8(v26);
      }
      v19 = v88;
      LODWORD(v13) = v89;
    }
    ++v19;
    LODWORD(v13) = v13 + 1;
    ++v22;
    v88 = v19;
    LODWORD(v89) = v13;
  }
  while ( v19 < FreePageFileSpace );
  v3 = v77;
  *(_WORD *)(v81 + 8) = 8 * (dword_140FC620C + 6);
  v29 = *(_DWORD *)(a1 + 40) >> 2;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  v30 = v29 & 7;
  v31 = *(_DWORD *)(v4 + 908);
  v32 = *(_QWORD *)(v4 + 18688);
  if ( v31 )
  {
    v64 = v31 - 1;
    if ( v32 < 0x420 )
    {
      v30 = 4;
    }
    *(_DWORD *)(v4 + 908) = v32 < 0x420 ? v64 : 0;
    goto LABEL_42;
  }
  if ( v32 < 0xA0 )
  {
    *(_DWORD *)(v4 + 908) = 32;
  }
  else
  {
    if ( v32 >= 0x120 )
    {
      goto LABEL_42;
    }
    *(_DWORD *)(v4 + 908) = 8;
  }
  v30 = 4;
LABEL_42:
  *(_DWORD *)(a1 + 40) = (4 * v30) | *(_DWORD *)(a1 + 40) & 0xFFFFFFE3;
  if ( v30 < 2 )
  {
    v33 = CurrentThread;
    --CurrentThread->SpecialApcDisable;
    ++*(_DWORD *)(v4 + 740);
    v54 = v33->SpecialApcDisable++ == -1;
    if ( v54 && ($782CF2A81CAEA01CE164638178FA3227 *)v33->ApcState.ApcListHead[0].Flink != &v33->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  MI_PAGEFILE_WRITE(a1, *(_QWORD *)(a1 + 80), v30, ((v3 >> 1) & 1) == 0, -1);
  v34 = *(_DWORD *)(v4 + 896);
  if ( v34 == 512 )
  {
    *(_QWORD *)(v4 + 888) -= *(_QWORD *)(v4 + 888) >> 9;
  }
  else
  {
    *(_DWORD *)(v4 + 896) = v34 + 1;
  }
  v35 = -1073741823;
  *(_QWORD *)(v4 + 888) += FreePageFileSpace;
  v36 = v72;
  *(_DWORD *)(a1 + 40) &= ~0x40u;
  *(_QWORD *)(a1 + 88) = (unsigned __int64)v72 << 12;
  if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 || (v3 & 6) == 4 )
  {
    v35 = MiStoreWriteModifiedPages(a1, v23);
    result = 0LL;
    if ( v35 >= 0 )
    {
      goto LABEL_50;
    }
    v36 = v72;
  }
  if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 )
  {
    v42 = 1;
    v40 = (int *)(a1 + 24);
    goto LABEL_102;
  }
  __incgsdword(0x2EACu);
  __addgsdword(0x2EA8u, FreePageFileSpace);
  MiMapPageFileHash(v1, a1 + 104, 0LL, v36, FreePageFileSpace);
  v40 = (int *)(a1 + 24);
  v41 = (struct _MDL *)(a1 + 104);
  if ( _bittest16((const signed __int16 *)(v1 + 172), 0xBu) )
  {
    MiTransferMemoryPagefileData(v1, (__int64)v41, *(_QWORD *)(a1 + 88) >> 12, 0);
    *v40 = 0;
    *(_QWORD *)(a1 + 32) = *(unsigned int *)(a1 + 144);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v65) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v65);
    }
    MiWriteComplete((_QWORD *)a1, (int *)(a1 + 24), 0);
    v54 = KiIrqlFlags == 0;
    goto LABEL_105;
  }
  v35 = IoAsynchronousPageWrite(
          *(struct _FILE_OBJECT **)(v1 + 24),
          v41,
          (LARGE_INTEGER *)(a1 + 88),
          (LARGE_INTEGER)MiWriteComplete,
          (void *)a1,
          v30,
          *(_DWORD *)(v1 + 168),
          0,
          0LL,
          (struct _IO_STATUS_BLOCK *)(a1 + 24),
          (IRP **)(a1 + 16));
  result = v35 & 0xC0000000;
  if ( (_DWORD)result == -1073741824 )
  {
    v42 = 0;
LABEL_102:
    *v40 = v35;
    *(_QWORD *)(a1 + 32) = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v35) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v35);
    }
    MiWriteComplete((_QWORD *)a1, v40, v42);
    v54 = KiIrqlFlags == 0;
LABEL_105:
    if ( !v54 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
LABEL_50:
  if ( (v3 & 1) != 0 )
  {
    return KeLeaveCriticalRegionThread();
  }
  return result;
}
