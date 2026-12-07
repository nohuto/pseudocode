/*
 * XREFs of MiBackgroundZeroLocalPages
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatRanges
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiAssignDefaultChannel
 *     MiDecrementZeroEngineThread
 *     MiExamineZeroChunks
 *     MiFindBestZeroingProcessor
 *     MiFlushZeroPageHeatBatch
 *     MiGetBackgroundHugePageToZero
 *     MiGetBestPageToZero
 *     MiGetZeroingContext
 *     MiInitializePageColorBase
 *     MiInitializePageHeatList
 *     MiLockMultipleZeroChunks
 *     MiMapBackgroundPagesToZero
 *     MiMoveZeroedPages
 *     MiReassessZeroThreads
 *     MiReleaseSpinLockExclusive
 *     MiSetZeroPageThreadPriority
 *     MiTryZeroMemory
 *     MiUnlinkZeroThreadFromActiveDomain
 *     MiUnlockMultipleZeroChunks
 *     MiZeroPageMakeHot
 *     MiZeroThreadContextPrepareToWait
 *     MiZeroThreadContextSetExiting
 */

__int64 __fastcall MiBackgroundZeroLocalPages(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // rcx
  LARGE_INTEGER v6; // r14
  __int64 v7; // r13
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  LARGE_INTEGER v13; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r12d
  __int64 v17; // rax
  unsigned int v18; // r9d
  int v19; // r15d
  int v20; // esi
  unsigned int v21; // ebx
  unsigned __int8 i; // r14
  unsigned __int8 v23; // al
  int BackgroundHugePageToZero; // eax
  unsigned __int64 v25; // rdx
  _QWORD *v26; // r8
  unsigned __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 *v34; // rbx
  __int64 v35; // rcx
  signed __int32 v36; // eax
  LARGE_INTEGER v37; // rax
  KIRQL v38; // al
  int v39; // r14d
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rsi
  struct _KTHREAD *v42; // rcx
  int v43; // edx
  LARGE_INTEGER v45; // rax
  KIRQL v46; // bl
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  KIRQL v50; // bl
  __int64 v51; // r14
  __int64 v52; // rsi
  __int64 v53; // rax
  unsigned __int64 v54; // r9
  unsigned int v55; // ecx
  _QWORD *v56; // r8
  __int64 v57; // r10
  __int64 v58; // rax
  __int64 v59; // rdx
  signed __int32 v60[8]; // [rsp+0h] [rbp-100h] BYREF
  int v61; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v62; // [rsp+48h] [rbp-B8h]
  __int64 v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+58h] [rbp-A8h]
  __int128 v65; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h]
  int v67; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER v69; // [rsp+88h] [rbp-78h] BYREF
  __int64 v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v72; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v73; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int8 v74; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v75[15]; // [rsp+B1h] [rbp-4Fh]
  int v76; // [rsp+C0h] [rbp-40h]
  int v77; // [rsp+C4h] [rbp-3Ch]
  struct _KTHREAD *v78; // [rsp+C8h] [rbp-38h]
  __int64 v79; // [rsp+D0h] [rbp-30h]
  __int64 v80; // [rsp+D8h] [rbp-28h]
  __int128 v81; // [rsp+E0h] [rbp-20h]
  __int64 ZeroingContext; // [rsp+F0h] [rbp-10h]
  PVOID Object[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v84; // [rsp+110h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp+18h]
  _OWORD v86[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v87; // [rsp+140h] [rbp+40h]
  __int64 v88; // [rsp+150h] [rbp+50h]
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v90[144]; // [rsp+1C0h] [rbp+C0h] BYREF

  v1 = a1;
  v84 = a1;
  memset_0(v90, 0, sizeof(v90));
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  v61 = 0;
  LODWORD(v3) = 0;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x400u;
  v4 = *(_QWORD *)(v1 + 336);
  v63 = v4;
  v5 = *(_QWORD *)(v4 + 208);
  v70 = *(_QWORD *)(*(_QWORD *)(v4 + 176) + 48LL);
  if ( (HvlEnlightenments & 0x8400000) != 0 && (!v5 || (*(_DWORD *)(v5 + 15184) & 2) == 0) )
  {
    MiInitializePageHeatList((__int64)v90, 0, 1, 16);
    *(_QWORD *)(v1 + 672) = v90;
  }
  v67 = MiSetZeroPageThreadPriority(v1, 0, 0);
  _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
  PerformanceFrequency.QuadPart = 0LL;
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v6.QuadPart = 10000000 * v6.QuadPart / PerformanceFrequency.QuadPart;
  }
LABEL_6:
  _InterlockedOr(v60, 0);
  while ( 1 )
  {
    LODWORD(v66) = v3;
    v62 = v6;
    if ( v2 )
    {
      break;
    }
    v7 = *(_QWORD *)(v1 + 336);
    v8 = 0;
    v64 = 0;
    v9 = v7 + 208;
    v10 = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL);
    Object[0] = (PVOID)(v10 + 88);
    Object[1] = (PVOID)(v1 + 392);
    while ( (*(_DWORD *)(v1 + 384) & 2) != 0 )
    {
      v9 = v7 + 208;
      v38 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      v39 = *(_DWORD *)(v1 + 384);
      v40 = v38;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      if ( (_BYTE)v40 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
        }
        __writecr8(v40);
      }
      if ( (v39 & 2) == 0 )
      {
        v8 = v64;
        break;
      }
      MiZeroThreadContextPrepareToWait(v1);
      v8 = 1;
      v64 = 1;
      if ( !KeWaitForMultipleObjects(2u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray) )
      {
        goto LABEL_61;
      }
    }
    if ( *((_DWORD *)Object[0] + 1) )
    {
LABEL_61:
      v41 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)v9 + 15280LL));
      MiZeroThreadContextSetExiting(v1);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v9 + 15280LL));
      if ( (_BYTE)v41 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
        }
        __writecr8(v41);
      }
      ++dword_140EF520C;
      goto LABEL_66;
    }
    while ( *(_DWORD *)(v10 + 16944) || dword_140E37690 )
    {
      MiZeroThreadContextPrepareToWait(v1);
      v9 = v7 + 208;
      if ( !KeWaitForSingleObject(Object[0], WrFreePage, 0, 0, (PLARGE_INTEGER)&MiFiveSeconds) )
      {
        goto LABEL_61;
      }
    }
    v11 = *(_QWORD *)(v1 + 352);
    memset(v86, 0, sizeof(v86));
    v88 = 0LL;
    v87 = 0LL;
    if ( v11 == *(_QWORD *)(v1 + 368)
      && (v12 = *(unsigned __int16 *)(v1 + 360), (_WORD)v12 == *(_WORD *)(v1 + 376))
      && v11
      && (v11 & qword_140E2EDD0[v12]) == 0 )
    {
      ++dword_140EF5260;
    }
    else
    {
      ++dword_140EF5264;
      v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      if ( *(_QWORD *)(v1 + 352) )
      {
        MiUnlinkZeroThreadFromActiveDomain(v1);
      }
      MiFindBestZeroingProcessor((__int64)v86, (int *)v7, 0, 1);
      v47 = DWORD2(v87);
      ++dword_140EF5248[SDWORD2(v87)];
      if ( v47 == 5 )
      {
        MiDecrementZeroEngineThread(v1);
      }
      else
      {
        ++*(_DWORD *)(v7 + 276);
        MiAssignBackgroundZeroThreadToProcessor(v1, v7, (__int64)v86);
      }
      MiReleaseSpinLockExclusive((_DWORD *)(*(_QWORD *)(v7 + 208) + 15280LL), v46);
    }
    if ( v8 )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
      v69.QuadPart = 0LL;
      LODWORD(v3) = 0;
      v45 = KeQueryPerformanceCounter(&v69);
      v6 = v45;
      v62 = v45;
      if ( v69.QuadPart != 10000000 )
      {
        v6.QuadPart = 10000000 * v45.QuadPart / v69.QuadPart;
        v62 = v6;
      }
      _InterlockedOr(v60, 0);
      v4 = v63;
      v13 = v6;
      ++*(_DWORD *)(v63 + 284);
      goto LABEL_74;
    }
    v4 = v63;
    v3 = (unsigned int)v66;
    v6 = v62;
    v13 = v62;
    ++*(_DWORD *)(v63 + 284);
    if ( (_DWORD)v3 )
    {
      *(_QWORD *)(v1 + 288) = 0LL;
      v14 = 0LL;
      v15 = 32LL;
      v62 = v6;
      do
      {
        *(_QWORD *)(v14 + v1 + 24) = 0LL;
        v14 += 8LL;
        --v15;
      }
      while ( v15 );
      *(_DWORD *)(v1 + 280) = 0;
      v16 = 0;
LABEL_23:
      if ( v16 )
      {
        BackgroundHugePageToZero = MiMapBackgroundPagesToZero(v1, v3);
        v6 = v62;
        v4 = v63;
        v13 = v62;
        goto LABEL_37;
      }
      v17 = *(_QWORD *)(v1 + 336);
      v65 = 0LL;
      v66 = *(_QWORD *)(v17 + 208);
      MiInitializePageColorBase(
        0LL,
        v3,
        -643764673 * ((v66 - *(_QWORD *)(*(_QWORD *)(v66 + 14984) + 16LL)) >> 7) + 1,
        (__int64)&v65);
      v18 = DWORD2(v65);
      v19 = 3;
      *(_QWORD *)&v65 = v1 + 4 * (v3 + 148);
LABEL_25:
      while ( v19 )
      {
        --v19;
        v20 = 0;
        v18 = v18 & 0xFFF3FFFF | ((v19 & 3) << 18);
        DWORD2(v65) = v18;
        while ( v20 <= 1 )
        {
          DWORD2(v65) = ((unsigned __int16)v18 ^ (unsigned __int16)((_WORD)v20 << 15)) & 0x8000 ^ v18;
          v21 = DWORD2(v65) ^ (unsigned __int8)(BYTE8(v65) ^ (_InterlockedExchangeAdd(
                                                                (volatile signed __int32 *)v65,
                                                                1u)
                                                            % (unsigned int)dword_140E2DD40[HIWORD(DWORD2(v65)) & 3]));
          for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
          {
            v23 = i;
            if ( i == 2 )
            {
              v23 = MiAssignDefaultChannel((v21 >> 9) & 0x3F);
            }
            v21 ^= ((unsigned __int16)v21 ^ (unsigned __int16)(v23 << 8)) & 0x100;
            if ( MiGetBestPageToZero(v1, v66, v21) )
            {
              v16 = 1;
              goto LABEL_23;
            }
          }
          v18 = DWORD2(v65);
          if ( (_DWORD)v3 == 3 )
          {
            goto LABEL_25;
          }
          ++v20;
        }
      }
      v6 = v62;
      v4 = v63;
LABEL_67:
      if ( (unsigned int)v3 >= 3 )
      {
        goto LABEL_66;
      }
      v2 = v61;
      LODWORD(v3) = v3 + 1;
    }
    else
    {
LABEL_74:
      BackgroundHugePageToZero = MiGetBackgroundHugePageToZero(v70, v1);
LABEL_37:
      if ( !BackgroundHugePageToZero )
      {
        goto LABEL_67;
      }
      v28 = *(_QWORD *)(v1 + 336);
      *(_DWORD *)&v75[8] = 0;
      v71 = 0LL;
      *(_QWORD *)v75 = 0LL;
      v29 = *(_QWORD *)(v28 + 176);
      v77 = 0;
      v75[14] = 0;
      v81 = 0LL;
      v76 = *(_DWORD *)(v29 + 56);
      v30 = *(unsigned int *)(v1 + 320);
      v78 = KeGetCurrentThread();
      v79 = v70;
      v74 = 17;
      v80 = v1;
      ZeroingContext = v1;
      *(_DWORD *)&v75[11] = v30;
      if ( (unsigned int)v30 < 3 )
      {
        if ( (_DWORD)v30 )
        {
          if ( (HvlEnlightenments & 0x200000) != 0 )
          {
            MiZeroPageMakeHot(v1, v25, v26, v27);
          }
        }
        else
        {
          ZeroingContext = MiGetZeroingContext(v1);
          *((_QWORD *)&v81 + 1) = *(_QWORD *)(v1 + 584);
          v75[1] = 1;
        }
      }
      ++dword_140EF5274[v30];
      v61 = MiTryZeroMemory(v1, v25, (__int64)v26, v27);
      do
      {
        MiLockMultipleZeroChunks((__int64)&v74);
        if ( !*(_DWORD *)&v75[7] )
        {
          break;
        }
        MiExamineZeroChunks((__int64)&v74);
        MiMoveZeroedPages((__int64)&v74, v31, v32);
        v33 = *(unsigned int *)(ZeroingContext + 280);
        v34 = (__int64 *)(ZeroingContext + 24);
        if ( !*(_DWORD *)(v1 + 320) )
        {
          v49 = *v34;
          v34 = &v71;
          v71 = v49;
        }
        MiUnlockMultipleZeroChunks(&v74);
        if ( v75[2] )
        {
          if ( (_DWORD)v33 )
          {
            v51 = v33;
            do
            {
              if ( (*v34 & 0x80u) != 0LL )
              {
                v52 = v80;
                if ( (unsigned int)MiAddPageToHeatRanges(
                                     *(unsigned int **)(v80 + 672),
                                     ((unsigned __int64)*v34 >> 12) & 0x3FFFFFFFFFLL,
                                     *(int *)&v75[11]) )
                {
                  goto LABEL_104;
                }
                v53 = *(_QWORD *)(v52 + 672);
                v54 = 0LL;
                v55 = *(_DWORD *)(v53 + 4);
                if ( v55 )
                {
                  v56 = (_QWORD *)(v53 + 16);
                  v57 = v55;
                  do
                  {
                    v58 = (*v56 & 0x3FFLL) + 1;
                    v59 = (*v56 >> 10) & 3LL;
                    if ( ((*v56 >> 10) & 3) != 0 )
                    {
                      do
                      {
                        v58 <<= 9;
                        LODWORD(v59) = v59 - 1;
                      }
                      while ( (_DWORD)v59 );
                    }
                    v54 += v58;
                    ++v56;
                    --v57;
                  }
                  while ( v57 );
                  if ( v54 >= 0x200 )
                  {
LABEL_104:
                    MiFlushZeroPageHeatBatch(v52);
                  }
                }
              }
              ++v34;
              --v51;
            }
            while ( v51 );
            v1 = v84;
          }
          v75[2] = 0;
        }
      }
      while ( *(_DWORD *)(v1 + 320) );
      v35 = 1LL;
      if ( (_DWORD)v3 != 3 )
      {
        v48 = (unsigned int)v3;
        if ( !(_DWORD)v3 )
        {
          v48 = 1LL;
        }
        v35 = MiPageSizes[v48];
      }
      v4 = v63;
      _InterlockedAdd64((volatile signed __int64 *)(v63 + 184), v35);
      v36 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 388), v35);
      v6 = v62;
      v2 = v61;
      if ( (unsigned __int64)(v35 + v36) >= 0x1000 )
      {
        _InterlockedOr(v60, 0);
        v72.QuadPart = 0LL;
        v37 = KeQueryPerformanceCounter(&v72);
        if ( v72.QuadPart != 10000000 )
        {
          v37.QuadPart = 10000000 * v37.QuadPart / v72.QuadPart;
        }
        if ( v37.QuadPart >= (unsigned __int64)v6.QuadPart )
        {
          v13 = v37;
        }
        MiReassessZeroThreads(v1, v13.QuadPart - v6.QuadPart);
        _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
        v73.QuadPart = 0LL;
        v6 = KeQueryPerformanceCounter(&v73);
        if ( v73.QuadPart != 10000000 )
        {
          v6.QuadPart = 10000000 * v6.QuadPart / v73.QuadPart;
        }
        goto LABEL_6;
      }
    }
  }
  ++dword_140EF5210;
  v50 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v4 + 208) + 15280LL));
  MiZeroThreadContextSetExiting(v1);
  MiReleaseSpinLockExclusive((_DWORD *)(*(_QWORD *)(v4 + 208) + 15280LL), v50);
LABEL_66:
  MiZeroThreadContextPrepareToWait(v1);
  v42 = CurrentThread;
  v43 = v67;
  *(_QWORD *)(v1 + 672) = 0LL;
  *((_DWORD *)&v42[1].SwapListEntry + 3) &= ~0x400u;
  return MiSetZeroPageThreadPriority(v1, v43, 0);
}
