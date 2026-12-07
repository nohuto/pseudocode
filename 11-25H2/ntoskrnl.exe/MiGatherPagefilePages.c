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
  struct _KTHREAD *v11; // rsi
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  unsigned int v15; // esi
  unsigned int v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // ecx
  ULONG_PTR *v19; // rax
  unsigned int v20; // r12d
  ULONG_PTR v21; // rcx
  int v22; // eax
  ULONG_PTR *v23; // rdi
  int v24; // esi
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // r12
  __int64 v28; // r11
  unsigned __int64 v29; // rax
  int v30; // ebx
  unsigned int v31; // ebx
  int v32; // ecx
  unsigned __int64 v33; // rax
  struct _KTHREAD *v34; // rcx
  __int64 v35; // r9
  int v36; // eax
  int v37; // edx
  int v38; // r8d
  __int64 result; // rax
  KIRQL v40; // al
  int v41; // eax
  int *v42; // rsi
  struct _MDL *v43; // rdx
  int v44; // r15d
  __int64 PageFilePte; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned __int64 v49; // rbx
  int v50; // esi
  KIRQL v51; // dl
  unsigned int v52; // ebx
  unsigned int v53; // eax
  unsigned __int8 CurrentIrql; // bl
  bool v55; // zf
  unsigned int v56; // r10d
  unsigned __int64 v57; // rax
  _QWORD *v58; // rcx
  unsigned int v59; // r12d
  unsigned __int64 v60; // r13
  __int64 v61; // rcx
  ULONG LongestRunClearCapped; // eax
  _QWORD *v63; // r12
  unsigned __int64 v64; // r13
  int v65; // ecx
  int v66; // edx
  __int64 v67; // r14
  unsigned __int8 v68; // si
  ULONG_PTR *v69; // [rsp+60h] [rbp-79h]
  __int64 v70; // [rsp+60h] [rbp-79h]
  _QWORD *v71; // [rsp+60h] [rbp-79h]
  unsigned int v72; // [rsp+68h] [rbp-71h]
  unsigned int v73; // [rsp+68h] [rbp-71h]
  unsigned int v74; // [rsp+6Ch] [rbp-6Dh] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-69h]
  ULONG v76; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v77; // [rsp+7Ch] [rbp-5Dh]
  unsigned int v78; // [rsp+80h] [rbp-59h]
  ULONG_PTR *v79; // [rsp+88h] [rbp-51h]
  unsigned __int64 v80; // [rsp+90h] [rbp-49h] BYREF
  __int64 v81; // [rsp+98h] [rbp-41h]
  __int64 v82; // [rsp+A0h] [rbp-39h]
  unsigned int v83[2]; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-29h]
  __int128 v85; // [rsp+C8h] [rbp-11h]
  __int128 v86; // [rsp+D8h] [rbp-1h]
  __int64 v87; // [rsp+E8h] [rbp+Fh]
  unsigned int v89; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned __int64 v90; // [rsp+150h] [rbp+77h] BYREF
  unsigned int FreePageFileSpace; // [rsp+158h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  v74 = 0;
  v3 = 0;
  v79 = (ULONG_PTR *)v1;
  v4 = *(_QWORD *)(v1 + 216);
  v5 = *(_DWORD *)(v1 + 12);
  v81 = v4;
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
  v82 = v2 + 104;
  v69 = (ULONG_PTR *)(v2 + 152);
  v7 = 88 * ((v6 & 0xF) + 48LL);
  if ( (v6 & 0x40) != 0 )
  {
    v8 = *(_QWORD *)(v7 + v4);
    v9 = 0LL;
    v90 = 0LL;
    v3 = v8 != 0 ? 2 : 0;
    if ( v8 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v9 = *(_QWORD *)(v7 + v4);
    v90 = v9;
  }
  if ( *(_DWORD *)(v4 + 1200) )
  {
LABEL_56:
    v40 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 200));
    *(_BYTE *)(v1 + 174) |= 1u;
    MiReleaseSpinLockExclusive((_DWORD *)(v1 + 200), v40);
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
      goto LABEL_56;
    }
    v55 = (*(_BYTE *)(v1 + 172) & 0x10) == 0;
    v90 = 0LL;
    if ( !v55 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v4 + 1204) != -1 )
  {
    v3 |= 4u;
  }
  v89 = v3;
  if ( (v3 & 2) == 0 && v8 && (*(_BYTE *)(v1 + 172) & 0x10) == 0 )
  {
    if ( !v9 || (*(_BYTE *)(v1 + 175) & 1) != 0 )
    {
      v53 = v89;
    }
    else
    {
      v52 = *(_DWORD *)(v1 + 104);
      v3 = v89;
      if ( (unsigned int)MiPageFileLargestBitmapsRun(v1) < v52 >> 2 )
      {
        goto LABEL_12;
      }
      v53 = v3;
      if ( v8 < (unsigned __int64)(unsigned int)dword_140FC620C >> 2 && v8 < v90 )
      {
        goto LABEL_12;
      }
    }
    v3 = v53 | 2;
  }
LABEL_12:
  v10 = dword_140FC620C;
  v89 = dword_140FC620C;
  if ( (v3 & 2) != 0 )
  {
    if ( v8 < (unsigned int)dword_140FC620C )
    {
      v10 = v8;
    }
    v89 = v10;
  }
  if ( *(_BYTE *)(v4 + 1048) )
  {
    v50 = 0;
    v51 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1044));
    if ( *(_BYTE *)(v4 + 1050) )
    {
      *(_BYTE *)(v4 + 1050) = 0;
      v50 = 1;
      *(_BYTE *)(v4 + 1048) = 0;
    }
    else if ( *(_BYTE *)(v4 + 1048) )
    {
      v10 = *(unsigned __int8 *)(v4 + 1048);
      v89 = v10;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1044), v51);
    if ( v50 )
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
    v89 = v10;
  }
  v11 = CurrentThread;
  v3 |= 1u;
  --CurrentThread->KernelApcDisable;
  if ( (v3 & 2) == 0 )
  {
    FreePageFileSpace = v10;
    v41 = MiBuildReservationCluster(v69, v1, &FreePageFileSpace, &v74);
    v15 = FreePageFileSpace;
    LODWORD(v14) = v41;
    LODWORD(v90) = v41;
    v13 = v74;
    v77 = FreePageFileSpace;
LABEL_21:
    if ( !v15 )
    {
      v11 = CurrentThread;
      --CurrentThread->SpecialApcDisable;
      result = (__int64)MiMakePagefileWriterEntryAvailable((_QWORD *)v2);
      v55 = v11->SpecialApcDisable++ == -1;
      if ( v55 )
      {
        result = (__int64)&v11->152;
        if ( *(_QWORD *)result != result )
        {
          result = KiCheckForKernelApcDelivery();
        }
      }
      goto LABEL_51;
    }
    FreePageFileSpace = v15;
    v55 = (*(_BYTE *)(v1 + 172) & 0x40) == 0;
    v72 = v13 - 1;
    v74 = v13 - 1;
    if ( v55 )
    {
      LOBYTE(v89) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 200));
      if ( (v3 & 2) != 0 )
      {
        v85 = 0LL;
        v87 = 0LL;
        v86 = 0LL;
        v83[1] = 0;
        PageFilePte = MiMakePageFilePte((unsigned int)v14);
        v46 = *(_QWORD *)(v1 + 216);
        v80 = v47 ^ (v47 ^ PageFilePte) & 0xFFFFFFFFFFFF0FFFuLL;
        FreePageFileSpace = MiFindFreePageFileSpace(v46, (__int64 *)&v80, v15, 38);
        if ( FreePageFileSpace )
        {
          v49 = v80;
          if ( qword_140E2DE00 && (v80 & 0x10) == 0 )
          {
            v49 = v80 & ~qword_140E2DE00;
          }
          v14 = HIDWORD(v49);
          v76 = v14;
        }
        else
        {
          v61 = *(_QWORD *)(v1 + 80);
          v83[0] = *(_DWORD *)v1;
          v76 = v14;
          v84 = *(_QWORD *)(v61 + 16);
          LongestRunClearCapped = RtlFindLongestRunClearCapped(v83, v15, &v76);
          LODWORD(v14) = v76;
          FreePageFileSpace = LongestRunClearCapped;
          MiSetPageFileAllocationBits(v1, v76, LongestRunClearCapped);
        }
        LODWORD(v90) = v14;
      }
      else
      {
        MiSetPageFileAllocationBits(v1, v14, v15);
        v56 = -1;
        v57 = (unsigned __int64)&v69[v15];
        v58 = (_QWORD *)(v2 + 152);
        v71 = (_QWORD *)(v2 + 152);
        if ( v2 + 152 < v57 )
        {
          v59 = v14;
          v60 = v57;
          do
          {
            if ( *v58 != qword_140E375F8
              || (v48 = v59, v58 = v71, _bittest64(*(const signed __int64 **)(*(_QWORD *)(v1 + 80) + 32LL), v59)) )
            {
              if ( v56 != -1 )
              {
                MiInvalidatePageFileBitmapsCache(v1, v56, v59 - v56, 0LL);
                v58 = v71;
                v56 = -1;
              }
            }
            else if ( v56 == -1 )
            {
              v56 = v59;
            }
            ++v58;
            ++v59;
            v71 = v58;
          }
          while ( (unsigned __int64)v58 < v60 );
          v4 = v81;
          v2 = a1;
          v15 = v77;
        }
        *(_DWORD *)(v1 + 104) = FreePageFileSpace + *(_DWORD *)(v1 + 104) - (*(_DWORD *)(v1 + 104) >> 2);
      }
      MiUpdatePagefilePeakUsage(v1, v48);
      MiReleaseSpinLockExclusive((_DWORD *)(v1 + 200), v89);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    v16 = FreePageFileSpace;
    v78 = v3 & 0xFFFFFFFE;
    if ( FreePageFileSpace == v15 )
    {
      v17 = v72;
    }
    else
    {
      v63 = (_QWORD *)(v82 + 8 * (FreePageFileSpace + 6LL));
      v64 = v82 + 8 * (v15 + 6LL);
      do
      {
        v67 = 48LL * *v63 - 0x220000000000LL;
        v68 = MiLockPageInline(v67);
        MiWriteCompletePfn(v67, 33, 0LL);
        MiUnlockPage(v67, v68);
        ++v63;
      }
      while ( (unsigned __int64)v63 < v64 );
      v17 = FreePageFileSpace - v77 + v72;
      v4 = v81;
      v74 = v17;
      MiReleaseWriteInProgressCharges(v81, v77 - FreePageFileSpace, 0);
      v16 = FreePageFileSpace;
      v1 = (__int64)v79;
      v2 = a1;
    }
    FreePageFileSpace = v16;
    v18 = v16 << 12;
    *(_DWORD *)(v2 + 144) = v18;
    v19 = (ULONG_PTR *)(v2 + 152);
    *(_DWORD *)(v2 + 44) = v18;
    *(_DWORD *)(v2 + 48) = v17;
    v20 = 0;
    v89 = 0;
    v21 = *v19;
    v73 = v14;
    v79 = v19;
    v22 = MiPageToNode(v21);
    v23 = v79;
    v24 = v22 + 1;
    do
    {
      v25 = 48 * *v23 - 0x220000000000LL;
      v70 = v25;
      if ( *v23 != qword_140E375F8 )
      {
        if ( v24 )
        {
          v26 = MiPageToNode(*v23);
          v25 = v70;
          if ( v24 != v26 + 1 )
          {
            v24 = 0;
          }
        }
        v27 = (unsigned __int8)MiLockPageInline(v25);
        if ( !(unsigned int)MiIsPfnOriginalPteLost(v70) )
        {
          if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 )
          {
            v29 = MiSetStoreVirtualPagefileValue(v4, *(_QWORD *)(v28 + 16), 4u);
            v28 = v70;
            *(_QWORD *)(v70 + 16) = v29;
          }
          else
          {
            MiUpdatePfnBackingStore(v28, v1, v14);
            v28 = v70;
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v27 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
          }
          __writecr8(v27);
        }
        v20 = v89;
        LODWORD(v14) = v90;
      }
      ++v20;
      LODWORD(v14) = v14 + 1;
      ++v23;
      v89 = v20;
      LODWORD(v90) = v14;
    }
    while ( v20 < FreePageFileSpace );
    v3 = v78;
    *(_WORD *)(v82 + 8) = 8 * (dword_140FC620C + 6);
    v30 = *(_DWORD *)(a1 + 40) >> 2;
    *(_QWORD *)(a1 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    v31 = v30 & 7;
    v32 = *(_DWORD *)(v4 + 908);
    v33 = *(_QWORD *)(v4 + 18688);
    if ( !v32 )
    {
      if ( v33 < 0xA0 )
      {
        *(_DWORD *)(v4 + 908) = 32;
      }
      else
      {
        if ( v33 >= 0x120 )
        {
          goto LABEL_42;
        }
        *(_DWORD *)(v4 + 908) = 8;
      }
      v31 = 4;
      goto LABEL_42;
    }
    v65 = v32 - 1;
    if ( v33 < 0x420 )
    {
      v31 = 4;
    }
    *(_DWORD *)(v4 + 908) = v33 < 0x420 ? v65 : 0;
LABEL_42:
    *(_DWORD *)(a1 + 40) = (4 * v31) | *(_DWORD *)(a1 + 40) & 0xFFFFFFE3;
    if ( v31 < 2 )
    {
      v34 = CurrentThread;
      --CurrentThread->SpecialApcDisable;
      ++*(_DWORD *)(v4 + 740);
      v55 = v34->SpecialApcDisable++ == -1;
      if ( v55 && ($782CF2A81CAEA01CE164638178FA3227 *)v34->ApcState.ApcListHead[0].Flink != &v34->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MI_PAGEFILE_WRITE(a1, *(_QWORD *)(a1 + 80), v31, ((v3 >> 1) & 1) == 0, -1);
    v36 = *(_DWORD *)(v4 + 896);
    if ( v36 == 512 )
    {
      *(_QWORD *)(v4 + 888) -= *(_QWORD *)(v4 + 888) >> 9;
    }
    else
    {
      *(_DWORD *)(v4 + 896) = v36 + 1;
    }
    v37 = -1073741823;
    *(_QWORD *)(v4 + 888) += FreePageFileSpace;
    v38 = v73;
    *(_DWORD *)(a1 + 40) &= ~0x40u;
    *(_QWORD *)(a1 + 88) = (unsigned __int64)v73 << 12;
    if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 || (v3 & 6) == 4 )
    {
      v37 = MiStoreWriteModifiedPages(a1, v24, v73, v35);
      result = 0LL;
      if ( v37 >= 0 )
      {
LABEL_50:
        v11 = CurrentThread;
        goto LABEL_51;
      }
      v38 = v73;
    }
    if ( (*(_BYTE *)(v1 + 172) & 0x40) != 0 )
    {
      v44 = 1;
      v42 = (int *)(a1 + 24);
    }
    else
    {
      __incgsdword(0x2EACu);
      __addgsdword(0x2EA8u, FreePageFileSpace);
      MiMapPageFileHash(v1, a1 + 104, 0LL, v38, FreePageFileSpace);
      v42 = (int *)(a1 + 24);
      v43 = (struct _MDL *)(a1 + 104);
      if ( _bittest16((const signed __int16 *)(v1 + 172), 0xBu) )
      {
        MiTransferMemoryPagefileData(v1, (__int64)v43, *(_QWORD *)(a1 + 88) >> 12, 0);
        *v42 = 0;
        *(_QWORD *)(a1 + 32) = *(unsigned int *)(a1 + 144);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v66) = 1;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v66);
        }
        MiWriteComplete((_QWORD *)a1, (int *)(a1 + 24), 0);
        v55 = KiIrqlFlags == 0;
        goto LABEL_106;
      }
      v37 = IoAsynchronousPageWrite(
              *(struct _FILE_OBJECT **)(v1 + 24),
              v43,
              (LARGE_INTEGER *)(a1 + 88),
              (LARGE_INTEGER)MiWriteComplete,
              (void *)a1,
              v31,
              *(_DWORD *)(v1 + 168),
              0,
              0LL,
              (struct _IO_STATUS_BLOCK *)(a1 + 24),
              (IRP **)(a1 + 16));
      result = v37 & 0xC0000000;
      if ( (_DWORD)result != -1073741824 )
      {
        goto LABEL_50;
      }
      v44 = 0;
    }
    *v42 = v37;
    *(_QWORD *)(a1 + 32) = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v37) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v37);
    }
    MiWriteComplete((_QWORD *)a1, v42, v44);
    v55 = KiIrqlFlags == 0;
LABEL_106:
    if ( !v55 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    goto LABEL_50;
  }
  v55 = (*(_BYTE *)(v1 + 172) & 0x40) == 0;
  LODWORD(v90) = 0;
  if ( v55 )
  {
    MiFindPageFileWriteCluster(v1, (unsigned int *)&v90, &v89, 0);
    v12 = v89;
  }
  else
  {
    v12 = v89;
    if ( *(_DWORD *)(v1 + 12) < v89 )
    {
      v12 = *(_DWORD *)(v1 + 12);
    }
  }
  if ( v12 )
  {
    v13 = MiFillNoReservationCluster(v4, v1, v69, v12);
    LODWORD(v14) = v90;
    v15 = v13;
    v77 = v13;
    goto LABEL_21;
  }
  result = MiPageFileNoFreeSpace(v1, (_QWORD *)v2);
LABEL_51:
  if ( (v3 & 1) != 0 )
  {
    return KeLeaveCriticalRegionThread((__int64)v11);
  }
  return result;
}
