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
  __int64 v31; // rsi
  __int64 *v32; // rbx
  __int64 v33; // rcx
  signed __int32 v34; // eax
  LARGE_INTEGER v35; // rax
  KIRQL v36; // al
  int v37; // r14d
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  struct _KTHREAD *v40; // rcx
  int v41; // edx
  LARGE_INTEGER v43; // rax
  KIRQL v44; // bl
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rax
  KIRQL v48; // bl
  __int64 v49; // r14
  __int64 v50; // rsi
  __int64 v51; // rax
  unsigned __int64 v52; // r9
  unsigned int v53; // ecx
  _QWORD *v54; // r8
  __int64 v55; // r10
  __int64 v56; // rax
  __int64 v57; // rdx
  signed __int32 v58[8]; // [rsp+0h] [rbp-100h] BYREF
  int v59; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  int v62; // [rsp+58h] [rbp-A8h]
  __int128 v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-90h]
  int v65; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER v67; // [rsp+88h] [rbp-78h] BYREF
  __int64 v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v70; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v71; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int8 v72; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v73[15]; // [rsp+B1h] [rbp-4Fh]
  int v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C4h] [rbp-3Ch]
  struct _KTHREAD *v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int128 v79; // [rsp+E0h] [rbp-20h]
  __int64 ZeroingContext; // [rsp+F0h] [rbp-10h]
  PVOID Object[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v82; // [rsp+110h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+118h] [rbp+18h]
  _OWORD v84[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v85; // [rsp+140h] [rbp+40h]
  __int64 v86; // [rsp+150h] [rbp+50h]
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v88[144]; // [rsp+1C0h] [rbp+C0h] BYREF

  v1 = a1;
  v82 = a1;
  memset_0(v88, 0, sizeof(v88));
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  v59 = 0;
  LODWORD(v3) = 0;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x400u;
  v4 = *(_QWORD *)(v1 + 336);
  v61 = v4;
  v5 = *(_QWORD *)(v4 + 208);
  v68 = *(_QWORD *)(*(_QWORD *)(v4 + 176) + 48LL);
  if ( (HvlEnlightenments & 0x8400000) != 0 && (!v5 || (*(_DWORD *)(v5 + 15184) & 2) == 0) )
  {
    MiInitializePageHeatList((__int64)v88, 0, 1, 16);
    *(_QWORD *)(v1 + 672) = v88;
  }
  v65 = MiSetZeroPageThreadPriority(v1, 0, 0);
  _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
  PerformanceFrequency.QuadPart = 0LL;
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v6.QuadPart = 10000000 * v6.QuadPart / PerformanceFrequency.QuadPart;
  }
LABEL_6:
  _InterlockedOr(v58, 0);
  while ( 1 )
  {
    LODWORD(v64) = v3;
    v60 = v6;
    if ( v2 )
    {
      break;
    }
    v7 = *(_QWORD *)(v1 + 336);
    v8 = 0;
    v62 = 0;
    v9 = v7 + 208;
    v10 = *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL);
    Object[0] = (PVOID)(v10 + 88);
    Object[1] = (PVOID)(v1 + 392);
    while ( (*(_DWORD *)(v1 + 384) & 2) != 0 )
    {
      v9 = v7 + 208;
      v36 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      v37 = *(_DWORD *)(v1 + 384);
      v38 = v36;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      if ( (_BYTE)v38 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v38);
        }
        __writecr8(v38);
      }
      if ( (v37 & 2) == 0 )
      {
        v8 = v62;
        break;
      }
      MiZeroThreadContextPrepareToWait(v1);
      v8 = 1;
      v62 = 1;
      if ( !KeWaitForMultipleObjects(2u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray) )
      {
        goto LABEL_61;
      }
    }
    if ( *((_DWORD *)Object[0] + 1) )
    {
LABEL_61:
      v39 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)v9 + 15280LL));
      MiZeroThreadContextSetExiting(v1);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v9 + 15280LL));
      if ( (_BYTE)v39 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
        }
        __writecr8(v39);
      }
      ++dword_140EF522C;
      goto LABEL_66;
    }
    while ( *(_DWORD *)(v10 + 16944) || dword_140E37790 )
    {
      MiZeroThreadContextPrepareToWait(v1);
      v9 = v7 + 208;
      if ( !KeWaitForSingleObject(Object[0], WrFreePage, 0, 0, (PLARGE_INTEGER)&MiFiveSeconds) )
      {
        goto LABEL_61;
      }
    }
    v11 = *(_QWORD *)(v1 + 352);
    memset(v84, 0, sizeof(v84));
    v86 = 0LL;
    v85 = 0LL;
    if ( v11 == *(_QWORD *)(v1 + 368)
      && (v12 = *(unsigned __int16 *)(v1 + 360), (_WORD)v12 == *(_WORD *)(v1 + 376))
      && v11
      && (v11 & qword_140E2EED0[v12]) == 0 )
    {
      ++dword_140EF5280;
    }
    else
    {
      ++dword_140EF5284;
      v44 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v7 + 208) + 15280LL));
      if ( *(_QWORD *)(v1 + 352) )
      {
        MiUnlinkZeroThreadFromActiveDomain(v1);
      }
      MiFindBestZeroingProcessor((__int64)v84, (int *)v7, 0, 1);
      v45 = DWORD2(v85);
      ++dword_140EF5268[SDWORD2(v85)];
      if ( v45 == 5 )
      {
        MiDecrementZeroEngineThread(v1);
      }
      else
      {
        ++*(_DWORD *)(v7 + 276);
        MiAssignBackgroundZeroThreadToProcessor(v1, v7, (__int64)v84);
      }
      MiReleaseSpinLockExclusive((_DWORD *)(*(_QWORD *)(v7 + 208) + 15280LL), v44);
    }
    if ( v8 )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
      v67.QuadPart = 0LL;
      LODWORD(v3) = 0;
      v43 = KeQueryPerformanceCounter(&v67);
      v6 = v43;
      v60 = v43;
      if ( v67.QuadPart != 10000000 )
      {
        v6.QuadPart = 10000000 * v43.QuadPart / v67.QuadPart;
        v60 = v6;
      }
      _InterlockedOr(v58, 0);
      v4 = v61;
      v13 = v6;
      ++*(_DWORD *)(v61 + 284);
      goto LABEL_74;
    }
    v4 = v61;
    v3 = (unsigned int)v64;
    v6 = v60;
    v13 = v60;
    ++*(_DWORD *)(v61 + 284);
    if ( (_DWORD)v3 )
    {
      *(_QWORD *)(v1 + 288) = 0LL;
      v14 = 0LL;
      v15 = 32LL;
      v60 = v6;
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
        v6 = v60;
        v4 = v61;
        v13 = v60;
        goto LABEL_37;
      }
      v17 = *(_QWORD *)(v1 + 336);
      v63 = 0LL;
      v64 = *(_QWORD *)(v17 + 208);
      MiInitializePageColorBase(
        0LL,
        v3,
        -643764673 * ((v64 - *(_QWORD *)(*(_QWORD *)(v64 + 14984) + 16LL)) >> 7) + 1,
        (__int64)&v63);
      v18 = DWORD2(v63);
      v19 = 3;
      *(_QWORD *)&v63 = v1 + 4 * (v3 + 148);
LABEL_25:
      while ( v19 )
      {
        --v19;
        v20 = 0;
        v18 = v18 & 0xFFF3FFFF | ((v19 & 3) << 18);
        DWORD2(v63) = v18;
        while ( v20 <= 1 )
        {
          DWORD2(v63) = ((unsigned __int16)v18 ^ (unsigned __int16)((_WORD)v20 << 15)) & 0x8000 ^ v18;
          v21 = DWORD2(v63) ^ (unsigned __int8)(BYTE8(v63) ^ (_InterlockedExchangeAdd(
                                                                (volatile signed __int32 *)v63,
                                                                1u)
                                                            % (unsigned int)dword_140E2DE40[HIWORD(DWORD2(v63)) & 3]));
          for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
          {
            v23 = i;
            if ( i == 2 )
            {
              v23 = MiAssignDefaultChannel((v21 >> 9) & 0x3F);
            }
            v21 ^= ((unsigned __int16)v21 ^ (unsigned __int16)(v23 << 8)) & 0x100;
            if ( MiGetBestPageToZero(v1, v64, v21) )
            {
              v16 = 1;
              goto LABEL_23;
            }
          }
          v18 = DWORD2(v63);
          if ( (_DWORD)v3 == 3 )
          {
            goto LABEL_25;
          }
          ++v20;
        }
      }
      v6 = v60;
      v4 = v61;
LABEL_67:
      if ( (unsigned int)v3 >= 3 )
      {
        goto LABEL_66;
      }
      v2 = v59;
      LODWORD(v3) = v3 + 1;
    }
    else
    {
LABEL_74:
      BackgroundHugePageToZero = MiGetBackgroundHugePageToZero(v68, v1);
LABEL_37:
      if ( !BackgroundHugePageToZero )
      {
        goto LABEL_67;
      }
      v28 = *(_QWORD *)(v1 + 336);
      *(_DWORD *)&v73[8] = 0;
      v69 = 0LL;
      *(_QWORD *)v73 = 0LL;
      v29 = *(_QWORD *)(v28 + 176);
      v75 = 0;
      v73[14] = 0;
      v79 = 0LL;
      v74 = *(_DWORD *)(v29 + 56);
      v30 = *(unsigned int *)(v1 + 320);
      v76 = KeGetCurrentThread();
      v77 = v68;
      v72 = 17;
      v78 = v1;
      ZeroingContext = v1;
      *(_DWORD *)&v73[11] = v30;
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
          *((_QWORD *)&v79 + 1) = *(_QWORD *)(v1 + 584);
          v73[1] = 1;
        }
      }
      ++dword_140EF5294[v30];
      v59 = MiTryZeroMemory(v1);
      do
      {
        MiLockMultipleZeroChunks((__int64)&v72);
        if ( !*(_DWORD *)&v73[7] )
        {
          break;
        }
        MiExamineZeroChunks((__int64)&v72);
        MiMoveZeroedPages((__int64)&v72);
        v31 = *(unsigned int *)(ZeroingContext + 280);
        v32 = (__int64 *)(ZeroingContext + 24);
        if ( !*(_DWORD *)(v1 + 320) )
        {
          v47 = *v32;
          v32 = &v69;
          v69 = v47;
        }
        MiUnlockMultipleZeroChunks(&v72);
        if ( v73[2] )
        {
          if ( (_DWORD)v31 )
          {
            v49 = v31;
            do
            {
              if ( (*v32 & 0x80u) != 0LL )
              {
                v50 = v78;
                if ( (unsigned int)MiAddPageToHeatRanges(
                                     *(unsigned int **)(v78 + 672),
                                     ((unsigned __int64)*v32 >> 12) & 0x3FFFFFFFFFLL,
                                     *(int *)&v73[11]) )
                {
                  goto LABEL_104;
                }
                v51 = *(_QWORD *)(v50 + 672);
                v52 = 0LL;
                v53 = *(_DWORD *)(v51 + 4);
                if ( v53 )
                {
                  v54 = (_QWORD *)(v51 + 16);
                  v55 = v53;
                  do
                  {
                    v56 = (*v54 & 0x3FFLL) + 1;
                    v57 = (*v54 >> 10) & 3LL;
                    if ( ((*v54 >> 10) & 3) != 0 )
                    {
                      do
                      {
                        v56 <<= 9;
                        LODWORD(v57) = v57 - 1;
                      }
                      while ( (_DWORD)v57 );
                    }
                    v52 += v56;
                    ++v54;
                    --v55;
                  }
                  while ( v55 );
                  if ( v52 >= 0x200 )
                  {
LABEL_104:
                    MiFlushZeroPageHeatBatch(v50);
                  }
                }
              }
              ++v32;
              --v49;
            }
            while ( v49 );
            v1 = v82;
          }
          v73[2] = 0;
        }
      }
      while ( *(_DWORD *)(v1 + 320) );
      v33 = 1LL;
      if ( (_DWORD)v3 != 3 )
      {
        v46 = (unsigned int)v3;
        if ( !(_DWORD)v3 )
        {
          v46 = 1LL;
        }
        v33 = MiPageSizes[v46];
      }
      v4 = v61;
      _InterlockedAdd64((volatile signed __int64 *)(v61 + 184), v33);
      v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 388), v33);
      v6 = v60;
      v2 = v59;
      if ( (unsigned __int64)(v33 + v34) >= 0x1000 )
      {
        _InterlockedOr(v58, 0);
        v70.QuadPart = 0LL;
        v35 = KeQueryPerformanceCounter(&v70);
        if ( v70.QuadPart != 10000000 )
        {
          v35.QuadPart = 10000000 * v35.QuadPart / v70.QuadPart;
        }
        if ( v35.QuadPart >= (unsigned __int64)v6.QuadPart )
        {
          v13 = v35;
        }
        MiReassessZeroThreads(v1, v13.QuadPart - v6.QuadPart);
        _InterlockedExchange((volatile __int32 *)(v1 + 388), 0);
        v71.QuadPart = 0LL;
        v6 = KeQueryPerformanceCounter(&v71);
        if ( v71.QuadPart != 10000000 )
        {
          v6.QuadPart = 10000000 * v6.QuadPart / v71.QuadPart;
        }
        goto LABEL_6;
      }
    }
  }
  ++dword_140EF5230;
  v48 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v4 + 208) + 15280LL));
  MiZeroThreadContextSetExiting(v1);
  MiReleaseSpinLockExclusive((_DWORD *)(*(_QWORD *)(v4 + 208) + 15280LL), v48);
LABEL_66:
  MiZeroThreadContextPrepareToWait(v1);
  v40 = CurrentThread;
  v41 = v65;
  *(_QWORD *)(v1 + 672) = 0LL;
  *((_DWORD *)&v40[1].SwapListEntry + 3) &= ~0x400u;
  return MiSetZeroPageThreadPriority(v1, v41, 0);
}
