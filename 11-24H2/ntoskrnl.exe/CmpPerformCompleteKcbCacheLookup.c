/*
 * XREFs of CmpPerformCompleteKcbCacheLookup
 * Callers:
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 * Callees:
 *     CmLockHive
 *     CmpAddToDelayedClose
 *     CmpArmDelayedCloseTimer
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDecommisssionKcb
 *     CmpDeleteHive
 *     CmpDereferenceHive
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpGetComponentNameAtIndex
 *     CmpInitializeDelayDerefContext
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockKcbShared
 *     CmpRecordParseFailure
 *     CmpReferenceHive
 *     CmpUnlockKcb
 *     CmpWaitForHiveMount
 *     CmUnlockHive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExpAcquireFastMutexContended
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpPerformCompleteKcbCacheLookup(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        ULONG_PTR *a6,
        char *a7,
        _WORD *a8)
{
  __int64 v8; // rdi
  ULONG_PTR v9; // rbp
  char *v10; // r13
  __int16 v11; // cx
  signed __int64 v12; // rax
  unsigned int v13; // ebx
  ULONG_PTR BugCheckParameter4; // r15
  unsigned int v15; // r12d
  int v16; // eax
  __int64 v17; // r14
  unsigned __int64 v18; // rbp
  signed __int64 *v19; // rsi
  __int64 *v20; // rdi
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 i; // r15
  ULONG_PTR v26; // rdi
  __int64 v27; // rcx
  __int16 *v28; // rdx
  WCHAR *v29; // r13
  __int16 v30; // bp
  __int16 j; // si
  WCHAR v32; // cx
  __int16 v33; // r12
  signed __int64 v34; // rax
  signed __int64 v35; // rtt
  unsigned int v36; // r12d
  signed __int64 *v37; // rsi
  signed __int64 v38; // rax
  signed __int64 v39; // rdx
  signed __int64 v40; // rtt
  volatile signed __int32 *v41; // r13
  signed __int64 *v42; // rbx
  signed __int64 v43; // rax
  signed __int64 v44; // rdx
  signed __int64 v45; // rtt
  __int16 v46; // dx
  bool v47; // zf
  signed __int64 v48; // rax
  __int64 v49; // rcx
  char v50; // r14
  __int64 v51; // rdi
  signed __int64 *v52; // rbx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rtt
  __int64 v56; // rbx
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  bool v59; // r8
  unsigned int v60; // esi
  unsigned int v62; // r14d
  ULONG_PTR v63; // rbx
  unsigned __int64 *v64; // rdi
  __int64 *v65; // rax
  __int64 *v66; // rsi
  signed __int32 v67; // eax
  signed __int32 v68; // ett
  __int64 *v69; // rax
  __int64 *v70; // rsi
  ULONG_PTR v71; // rdi
  __int64 v72; // rax
  __int64 v73; // rcx
  signed __int64 v74; // rax
  bool v75; // dl
  int v76; // ecx
  __int64 *v77; // rsi
  unsigned __int8 v78; // bp
  _QWORD *v79; // rax
  int v80; // eax
  signed __int64 *v81; // rdi
  signed __int64 v82; // rax
  signed __int64 v83; // rdx
  signed __int64 v84; // rtt
  WCHAR v85; // ax
  __int64 *v86; // rsi
  unsigned __int8 CurrentIrql; // bp
  char v88; // al
  ULONG_PTR v89; // rcx
  _BYTE *v90; // rdx
  _QWORD *v91; // rax
  __int64 v92; // rcx
  __int64 *v93; // rax
  __int64 *v94; // rbp
  __int64 *v95; // rax
  __int64 *v96; // rbp
  __int64 v97; // rcx
  WCHAR *v98; // r12
  __int16 v99; // bp
  __int16 v100; // si
  WCHAR v101; // cx
  __int16 v102; // r13
  __int64 v103; // rsi
  struct _KTHREAD *v104; // rax
  __int64 v105; // rbx
  __m128i *ComponentNameAtIndex; // rax
  __int64 v107; // rdx
  __int64 v108; // r8
  int v109; // edx
  __int64 v110; // rdi
  signed __int64 *v111; // rbx
  signed __int64 v112; // rax
  signed __int64 v113; // rdx
  signed __int64 v114; // rtt
  __int64 v115; // rbx
  unsigned __int64 v116; // rcx
  unsigned __int64 v117; // rdx
  bool v118; // r8
  unsigned int v119; // r14d
  ULONG_PTR v120; // rbx
  unsigned __int64 *v121; // rdi
  __int64 *v122; // rax
  __int64 *v123; // rbp
  signed __int32 v124; // eax
  signed __int32 v125; // ett
  __int64 *v126; // rax
  __int64 *v127; // rbp
  ULONG_PTR v128; // rdi
  __int64 v129; // rax
  __int64 v130; // rcx
  signed __int64 v131; // rax
  bool v132; // dl
  int v133; // ecx
  signed __int64 *v134; // rdi
  signed __int64 v135; // rax
  signed __int64 v136; // rdx
  signed __int64 v137; // rtt
  __int64 v138; // rcx
  __int64 *v139; // rax
  __int64 *v140; // r15
  unsigned __int64 *v141; // rbp
  __int64 *v142; // rax
  __int64 *v143; // r15
  WORK_QUEUE_TYPE v144; // r8d
  __int64 v145; // rbp
  struct _KTHREAD *CurrentThread; // rax
  WCHAR v147; // ax
  signed __int32 v148[8]; // [rsp+0h] [rbp-D8h] BYREF
  char v149; // [rsp+30h] [rbp-A8h]
  __int16 v150; // [rsp+32h] [rbp-A6h]
  __int16 v151; // [rsp+34h] [rbp-A4h]
  ULONG_PTR BugCheckParameter2a; // [rsp+38h] [rbp-A0h]
  __int16 *v153; // [rsp+40h] [rbp-98h]
  unsigned int v154; // [rsp+48h] [rbp-90h]
  ULONG_PTR v155; // [rsp+50h] [rbp-88h]
  PVOID P; // [rsp+58h] [rbp-80h]
  __int128 v157; // [rsp+60h] [rbp-78h] BYREF
  __int128 v158; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int16 v159; // [rsp+80h] [rbp-58h]
  unsigned __int16 v160; // [rsp+82h] [rbp-56h]
  int v161; // [rsp+84h] [rbp-54h]
  __int64 v162; // [rsp+88h] [rbp-50h]
  unsigned int v164; // [rsp+E8h] [rbp+10h]
  unsigned int v165; // [rsp+F0h] [rbp+18h]

  v165 = a3;
  v164 = a2;
  v155 = BugCheckParameter2;
  v8 = a4;
  v151 = 0;
  v9 = BugCheckParameter2;
  while ( 2 )
  {
    v10 = *(char **)(v9 + 32);
    v11 = 0;
    P = v10;
    v150 = 0;
    v149 = 0;
    v12 = _InterlockedIncrement64((volatile signed __int64 *)v9);
    if ( !v12 )
    {
      KeBugCheckEx(0x51u, 0x24uLL, v9, 0LL, 0LL);
    }
    if ( v12 == 1 )
    {
      goto LABEL_4;
    }
    v13 = *(_DWORD *)(v9 + 16);
    BugCheckParameter4 = v9;
    BugCheckParameter2a = v9;
    v15 = a2;
LABEL_6:
    v154 = v15;
    if ( v15 < a3 )
    {
      if ( v15 >= 8 )
      {
        v17 = *(_QWORD *)(v8 + 160) + 16 * (v15 - 8 + 6LL);
        v16 = *(_DWORD *)(*(_QWORD *)(v8 + 160) + 4LL * (v15 - 8));
      }
      else
      {
        v16 = *(_DWORD *)(v8 + 4LL * v15);
        v17 = v8 + 16 * (v15 + 2LL);
      }
      v13 = v16 + 37 * v13;
      v18 = (101027 * (v13 ^ (v13 >> 9))) ^ ((unsigned __int64)(101027 * (v13 ^ (v13 >> 9))) >> 9);
      v19 = (signed __int64 *)(*((_QWORD *)v10 + 206) + 24LL * ((unsigned int)v18 & (*((_DWORD *)v10 + 414) - 1)));
      v20 = KeAbPreAcquire((__int64)v19, 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v19, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v19, 0, v20, (__int64)v19);
      }
      if ( v20 )
      {
        *((_BYTE *)v20 + 10) = 1;
      }
      _m_prefetchw(v10 + 4232);
      v21 = *((_DWORD *)v10 + 1058);
      do
      {
        if ( !v21 )
        {
          KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v10, 9uLL, v13);
        }
        v22 = v21;
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 1058, v21 + 1, v21);
      }
      while ( v22 != v21 );
      v23 = *((_QWORD *)v10 + 206);
      v24 = (unsigned int)v18 & (*((_DWORD *)v10 + 414) - 1);
      v161 = 0;
      for ( i = *(_QWORD *)(v23 + 24 * v24 + 16); ; i = *(_QWORD *)(i + 8) )
      {
        if ( !i )
        {
          goto LABEL_50;
        }
        if ( *(_DWORD *)i == v13 )
        {
          v26 = i - 16;
          if ( *(_QWORD *)(i - 16 + 72) == BugCheckParameter2a )
          {
            v27 = *(_QWORD *)(v26 + 80);
            v28 = (__int16 *)(v27 + 26);
            if ( (*(_DWORD *)v27 & 1) != 0 )
            {
              v29 = *(WCHAR **)(v17 + 8);
              v30 = *(_WORD *)(v27 + 24);
              for ( j = *(_WORD *)v17 >> 1; j && v30; --j )
              {
                v32 = *v29++;
                v33 = *(unsigned __int8 *)v28;
                v28 = (__int16 *)((char *)v28 + 1);
                v153 = v28;
                if ( v32 != v33 )
                {
                  if ( v32 >= 0x61u )
                  {
                    if ( v32 > 0x7Au )
                    {
                      v85 = RtlUpcaseUnicodeChar(v32);
                      v28 = v153;
                      v32 = v85;
                    }
                    else
                    {
                      v32 -= 32;
                    }
                  }
                  if ( v32 != v33 )
                  {
                    goto LABEL_47;
                  }
                }
                --v30;
              }
              if ( j == v30 )
              {
                goto LABEL_31;
              }
            }
            else
            {
              v98 = *(WCHAR **)(v17 + 8);
              v99 = *(_WORD *)v17 >> 1;
              v159 = *(_WORD *)(v27 + 24);
              v160 = v159;
              v100 = v159 >> 1;
              v162 = v27 + 26;
              while ( v99 && v100 )
              {
                v101 = *v98++;
                v102 = *v28++;
                v153 = v28;
                if ( v101 != v102 )
                {
                  if ( v101 >= 0x61u )
                  {
                    if ( v101 > 0x7Au )
                    {
                      v147 = RtlUpcaseUnicodeChar(v101);
                      v28 = v153;
                      v101 = v147;
                    }
                    else
                    {
                      v101 -= 32;
                    }
                  }
                  if ( v101 != v102 )
                  {
                    goto LABEL_47;
                  }
                }
                --v99;
                --v100;
              }
              if ( v99 == v100 )
              {
LABEL_31:
                if ( i == 16 )
                {
LABEL_50:
                  v41 = (volatile signed __int32 *)P;
                  v42 = (signed __int64 *)(*((_QWORD *)P + 206)
                                         + 24
                                         * ((unsigned int)(*((_DWORD *)P + 414) - 1) & ((101027 * (v13 ^ (v13 >> 9))) ^ ((unsigned __int64)(101027 * (v13 ^ (v13 >> 9))) >> 9))));
                  v42[1] = 0LL;
                  _m_prefetchw(v42);
                  v43 = *v42;
                  v44 = *v42 - 16;
                  if ( (*v42 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                  {
                    v44 = 0LL;
                  }
                  if ( (v43 & 2) != 0 || (v45 = *v42, v45 != _InterlockedCompareExchange64(v42, v44, v43)) )
                  {
                    ExfReleasePushLock(v42);
                  }
                  KeAbPostRelease((ULONG_PTR)v42);
                  if ( _InterlockedExchangeAdd(v41 + 1058, 0xFFFFFFFF) == 1 )
                  {
                    CmpDeleteHive(v41);
                  }
                  BugCheckParameter4 = BugCheckParameter2a;
                  v11 = v150;
                  v8 = a4;
                  break;
                }
                v34 = *(_QWORD *)v26;
                while ( v34 )
                {
                  if ( v34 == -1 )
                  {
                    goto LABEL_145;
                  }
                  v35 = v34;
                  v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v26, v34 + 1, v34);
                  if ( v35 == v34 )
                  {
                    goto LABEL_36;
                  }
                }
                CmpLockKcbShared(i - 16);
                if ( (*(_DWORD *)(v26 + 8) & 0x80000) != 0 )
                {
                  KeBugCheckEx(0x51u, 0x20uLL, i - 16, 0LL, 0LL);
                }
                if ( !_InterlockedIncrement64((volatile signed __int64 *)v26) )
                {
LABEL_145:
                  KeBugCheckEx(0x51u, 0x24uLL, i - 16, 0LL, 0LL);
                }
                if ( (*(_BYTE *)(v26 + 64) & 2) != 0 )
                {
                  v86 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
                  CurrentIrql = KeGetCurrentIrql();
                  __writecr8(1uLL);
                  if ( KiIrqlFlags )
                  {
                    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
                  }
                  if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
                  {
                    ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v86);
                  }
                  if ( v86 )
                  {
                    *((_BYTE *)v86 + 10) = 1;
                  }
                  CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
                  CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
                  v88 = *(_BYTE *)(v26 + 64);
                  if ( (v88 & 2) != 0 )
                  {
                    v89 = v26 + 224;
                    if ( (v88 & 4) != 0 )
                    {
                      **(_BYTE **)v89 = 1;
                      *(_BYTE *)(v26 + 64) &= ~4u;
                    }
                    else
                    {
                      v90 = *(_BYTE **)v89;
                      if ( *(_QWORD *)(*(_QWORD *)v89 + 8LL) != v89 )
                      {
                        goto LABEL_157;
                      }
                      v91 = *(_QWORD **)(v26 + 232);
                      if ( *v91 != v89 )
                      {
                        goto LABEL_157;
                      }
                      --CmpDelayedCloseElements;
                      *v91 = v90;
                      *((_QWORD *)v90 + 1) = v91;
                      --qword_140FDB438;
                    }
                    *(_QWORD *)(v26 + 232) = v26 + 224;
                    *(_QWORD *)v89 = v89;
                    _InterlockedOr(v148, 0);
                    *(_BYTE *)(v26 + 64) &= ~2u;
                  }
                  KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
                }
                CmpUnlockKcb(i - 16);
LABEL_36:
                a3 = v165;
                v36 = v154;
                v10 = (char *)P;
                if ( v154 == v165 - 1 )
                {
                  v149 = 1;
                }
                else
                {
                  v37 = (signed __int64 *)(*((_QWORD *)P + 206)
                                         + 24
                                         * ((unsigned int)(*((_DWORD *)P + 414) - 1) & ((101027 * (v13 ^ (v13 >> 9))) ^ ((unsigned __int64)(101027 * (v13 ^ (v13 >> 9))) >> 9))));
                  v37[1] = 0LL;
                  _m_prefetchw(v37);
                  v38 = *v37;
                  v39 = *v37 - 16;
                  if ( (*v37 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                  {
                    v39 = 0LL;
                  }
                  if ( (v38 & 2) != 0 || (v40 = *v37, v40 != _InterlockedCompareExchange64(v37, v39, v38)) )
                  {
                    ExfReleasePushLock(v37);
                  }
                  KeAbPostRelease((ULONG_PTR)v37);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 1058, 0xFFFFFFFF) == 1 )
                  {
                    CmpDeleteHive(v10);
                  }
                  a3 = v165;
                }
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2a, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
LABEL_45:
                  KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
                }
                BugCheckParameter4 = i - 16;
                v11 = v150 + 1;
                BugCheckParameter2a = v26;
                v47 = (*(_DWORD *)(v26 + 184) & 0x100000) == 0;
                v8 = a4;
                ++v150;
                if ( !v47 )
                {
                  break;
                }
                v15 = v36 + 1;
                goto LABEL_6;
              }
            }
          }
        }
LABEL_47:
        ;
      }
    }
    if ( v155 != BugCheckParameter2
      && _InterlockedExchangeAdd64((volatile signed __int64 *)v155, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      goto LABEL_45;
    }
    v46 = v11 + v151;
    v164 += v11;
    v47 = (*(_DWORD *)(BugCheckParameter4 + 184) & 0x20000) == 0;
    v151 += v11;
    if ( v47 )
    {
      v50 = v149;
      goto LABEL_88;
    }
    CmpLockKcbShared(BugCheckParameter4);
    if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x20000) == 0 )
    {
      v50 = v149;
      goto LABEL_176;
    }
    v9 = *(_QWORD *)(BugCheckParameter4 + 104);
    v155 = v9;
    v48 = _InterlockedIncrement64((volatile signed __int64 *)v9);
    if ( !v48 )
    {
      KeBugCheckEx(0x51u, 0x24uLL, v9, 0LL, 0LL);
    }
    if ( v48 == 1 )
    {
LABEL_4:
      KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
    }
    v49 = *(_QWORD *)(v9 + 32);
    if ( (*(_DWORD *)(v49 + 160) & 0x20) != 0 && *(struct _KTHREAD **)(v49 + 4168) != KeGetCurrentThread() )
    {
      v60 = -1073741772;
      v105 = (__int64)a5;
      if ( CmpLoadingSystemHivesActive
        && (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread()
        && a5
        && (ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex(v8, v164 - 1),
            CmpWaitForHiveMount(ComponentNameAtIndex, v107, v108, a5 + 34)) )
      {
        *a5 |= 0x100u;
        v60 = 259;
        v109 = 393984;
      }
      else
      {
        v109 = 394240;
      }
      goto LABEL_200;
    }
    if ( (*(_DWORD *)(v9 + 8) & 0x40000) != 0 )
    {
      v105 = (__int64)a5;
      v60 = -1073740763;
      v109 = 394496;
LABEL_200:
      CmpRecordParseFailure(v105, v109, v60);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        goto LABEL_45;
      }
      CmpUnlockKcb(BugCheckParameter4);
      if ( v149 )
      {
        v110 = *(_QWORD *)(BugCheckParameter4 + 32);
        *(_QWORD *)(*(_QWORD *)(v110 + 1648)
                  + 24
                  * ((unsigned int)(*(_DWORD *)(v110 + 1656) - 1) & ((unsigned int)(101027
                                                                                  * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)))
                  + 8) = 0LL;
        v111 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
                                + 24
                                * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9))));
        _m_prefetchw(v111);
        v112 = *v111;
        v113 = *v111 - 16;
        if ( (*v111 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v113 = 0LL;
        }
        if ( (v112 & 2) != 0 || (v114 = *v111, v114 != _InterlockedCompareExchange64(v111, v113, v112)) )
        {
          ExfReleasePushLock(v111);
        }
        KeAbPostRelease((ULONG_PTR)v111);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v110 + 4232), 0xFFFFFFFF) == 1 )
        {
          CmpDeleteHive((_QWORD *)v110);
        }
      }
      v158 = 0LL;
      CmpInitializeDelayDerefContext(&v158);
      v115 = *(_QWORD *)(BugCheckParameter4 + 32);
      v116 = *(_QWORD *)BugCheckParameter4;
      while ( v116 > 1 )
      {
        v117 = v116 - 1;
        v118 = v116 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v115 + 2944) == 1;
        v116 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v117, v116);
        if ( v116 == v117 + 1 )
        {
          if ( v116 < v117 )
          {
            KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
          }
          if ( v118 )
          {
            CmLockHive(v115);
            *(_DWORD *)(v115
                      + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v115 + 4236), 1u) & 0x7F)
                      + 4240) = 19;
            if ( **(_QWORD **)(v115 + 2936) == 2LL )
            {
              *(_DWORD *)(v115
                        + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v115 + 4236), 1u) & 0x7F)
                        + 4240) = 20;
              if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v115 + 4800), 1, 0) )
              {
                *(_DWORD *)(v115
                          + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v115 + 4236), 1u) & 0x7F)
                          + 4240) = 21;
                CmpReferenceHive(v115);
                ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v115 + 4816), v144);
              }
            }
            CmUnlockHive(v115);
          }
          return v60;
        }
      }
      v119 = *(_DWORD *)(BugCheckParameter4 + 16);
      v120 = *(_QWORD *)(BugCheckParameter4 + 32);
      v121 = (unsigned __int64 *)(*(_QWORD *)(v120 + 1648)
                                + 24
                                * ((unsigned int)(*(_DWORD *)(v120 + 1656) - 1) & ((101027 * (v119 ^ (v119 >> 9))) ^ ((unsigned __int64)(101027 * (v119 ^ (v119 >> 9))) >> 9))));
      v122 = KeAbPreAcquire((__int64)v121, 0LL, 0LL);
      v123 = v122;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v121, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v121, (char *)v122, (__int64)v121);
      }
      if ( v123 )
      {
        *((_BYTE *)v123 + 10) = 1;
      }
      v121[1] = (unsigned __int64)KeGetCurrentThread();
      _m_prefetchw((const void *)(v120 + 4232));
      v124 = *(_DWORD *)(v120 + 4232);
      do
      {
        if ( !v124 )
        {
          KeBugCheckEx(0x51u, 0x17uLL, v120, 8uLL, BugCheckParameter4);
        }
        v125 = v124;
        v124 = _InterlockedCompareExchange((volatile signed __int32 *)(v120 + 4232), v124 + 1, v124);
      }
      while ( v125 != v124 );
      v126 = KeAbPreAcquire(BugCheckParameter4 + 48, 0LL, 0LL);
      v127 = v126;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)(BugCheckParameter4 + 48),
          (char *)v126,
          BugCheckParameter4 + 48);
      }
      if ( v127 )
      {
        *((_BYTE *)v127 + 10) = 1;
      }
      *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
      v128 = 0LL;
      v129 = *(_QWORD *)(BugCheckParameter4 + 192);
      if ( v129 )
      {
        v138 = *(_QWORD *)(v129 + 24);
        if ( v138 )
        {
          v128 = *(_QWORD *)(v138 + 16);
          CmpUnlockKcb(BugCheckParameter4);
          v139 = KeAbPreAcquire(v128 + 48, 0LL, 0LL);
          v140 = v139;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v128 + 48), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v128 + 48), (char *)v139, v128 + 48);
          }
          if ( v140 )
          {
            *((_BYTE *)v140 + 10) = 1;
          }
          v141 = (unsigned __int64 *)(BugCheckParameter2a + 48);
          *(_QWORD *)(v128 + 56) = KeGetCurrentThread();
          v142 = KeAbPreAcquire((__int64)v141, 0LL, 0LL);
          v143 = v142;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v141, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v141, (char *)v142, (__int64)v141);
          }
          if ( v143 )
          {
            *((_BYTE *)v143 + 10) = 1;
          }
          BugCheckParameter4 = BugCheckParameter2a;
          *(_QWORD *)(BugCheckParameter2a + 56) = KeGetCurrentThread();
        }
      }
      v130 = *(_QWORD *)(BugCheckParameter4 + 32);
      v131 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter4);
      if ( v131 == 2 )
      {
        if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v130 + 2944) == 1 )
        {
          CmpDoQueueLateUnloadWorker(v130);
        }
      }
      else if ( !v131 )
      {
        if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
        {
          v145 = *(_QWORD *)(BugCheckParameter4 + 32);
          CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v158);
          CurrentThread = KeGetCurrentThread();
          *(_DWORD *)(v145 + 160) |= 0x80u;
          *(_QWORD *)(v145 + 4176) = CurrentThread;
          *(_DWORD *)(v145 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v145 + 4236), 1u) & 0x7F) + 4240) = 31;
          if ( (*(_DWORD *)(v145 + 160) & 0x20) == 0 )
          {
            CmpDereferenceHive(v145);
          }
        }
        else
        {
          v132 = 0;
          v133 = *(_DWORD *)(BugCheckParameter4 + 8);
          if ( (v133 & 0x20) == 0 )
          {
            v132 = (v133 & 0x20000) == 0;
          }
          if ( CmpHoldLazyFlush
            && (*(_WORD *)(BugCheckParameter4 + 186) & 0x10) == 0
            && (*(_BYTE *)(BugCheckParameter4 + 8) & 8) == 0
            || !v132 )
          {
            CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v158);
            if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread() )
            {
              CmpDecommisssionKcb(BugCheckParameter4);
            }
          }
          else
          {
            CmpAddToDelayedClose(BugCheckParameter4);
          }
        }
      }
      CmpUnlockKcb(BugCheckParameter4);
      if ( v128 )
      {
        CmpUnlockKcb(v128);
      }
      v134 = (signed __int64 *)(*(_QWORD *)(v120 + 1648)
                              + 24
                              * ((unsigned int)(*(_DWORD *)(v120 + 1656) - 1) & ((101027 * (v119 ^ (v119 >> 9))) ^ ((unsigned __int64)(101027 * (v119 ^ (v119 >> 9))) >> 9))));
      v134[1] = 0LL;
      _m_prefetchw(v134);
      v135 = *v134;
      v136 = *v134 - 16;
      if ( (*v134 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v136 = 0LL;
      }
      if ( (v135 & 2) != 0 || (v137 = *v134, v137 != _InterlockedCompareExchange64(v134, v136, v135)) )
      {
        ExfReleasePushLock(v134);
      }
      KeAbPostRelease((ULONG_PTR)v134);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v120 + 4232), 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive((_QWORD *)v120);
      }
      CmpDrainDelayDerefContext(&v158, 0);
      return v60;
    }
    CmpUnlockKcb(BugCheckParameter4);
    v50 = v149;
    if ( v149 )
    {
      v51 = *(_QWORD *)(BugCheckParameter4 + 32);
      *(_QWORD *)(*(_QWORD *)(v51 + 1648)
                + 24
                * ((unsigned int)(*(_DWORD *)(v51 + 1656) - 1) & ((unsigned int)(101027
                                                                               * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)))
                + 8) = 0LL;
      v52 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
                             + 24
                             * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9))));
      _m_prefetchw(v52);
      v53 = *v52;
      v54 = *v52 - 16;
      if ( (*v52 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v54 = 0LL;
      }
      if ( (v53 & 2) != 0 || (v55 = *v52, v55 != _InterlockedCompareExchange64(v52, v54, v53)) )
      {
        ExfReleasePushLock(v52);
      }
      KeAbPostRelease((ULONG_PTR)v52);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 4232), 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive((_QWORD *)v51);
      }
    }
    v157 = 0LL;
    CmpInitializeDelayDerefContext(&v157);
    v56 = *(_QWORD *)(BugCheckParameter4 + 32);
    v57 = *(_QWORD *)BugCheckParameter4;
    while ( v57 > 1 )
    {
      v58 = v57 - 1;
      v59 = v57 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v56 + 2944) == 1;
      v57 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v58, v57);
      if ( v57 == v58 + 1 )
      {
        if ( v57 < v58 )
        {
          KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
        }
        if ( v59 )
        {
          CmLockHive(v56);
          *(_DWORD *)(v56 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4236), 1u) & 0x7F) + 4240) = 19;
          if ( **(_QWORD **)(v56 + 2936) == 2LL )
          {
            *(_DWORD *)(v56 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4236), 1u) & 0x7F) + 4240) = 20;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v56 + 4800), 1, 0) )
            {
              *(_DWORD *)(v56
                        + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4236), 1u) & 0x7F)
                        + 4240) = 21;
              CmpReferenceHive(v56);
              ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v56 + 4816), DelayedWorkQueue);
            }
          }
          CmUnlockHive(v56);
        }
        goto LABEL_138;
      }
    }
    v62 = *(_DWORD *)(BugCheckParameter4 + 16);
    v63 = *(_QWORD *)(BugCheckParameter4 + 32);
    v64 = (unsigned __int64 *)(*(_QWORD *)(v63 + 1648)
                             + 24
                             * ((unsigned int)(*(_DWORD *)(v63 + 1656) - 1) & ((101027 * (v62 ^ (v62 >> 9))) ^ ((unsigned __int64)(101027 * (v62 ^ (v62 >> 9))) >> 9))));
    v65 = KeAbPreAcquire((__int64)v64, 0LL, 0LL);
    v66 = v65;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v64, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v64, (char *)v65, (__int64)v64);
    }
    if ( v66 )
    {
      *((_BYTE *)v66 + 10) = 1;
    }
    v64[1] = (unsigned __int64)KeGetCurrentThread();
    _m_prefetchw((const void *)(v63 + 4232));
    v67 = *(_DWORD *)(v63 + 4232);
    do
    {
      if ( !v67 )
      {
        KeBugCheckEx(0x51u, 0x17uLL, v63, 8uLL, BugCheckParameter4);
      }
      v68 = v67;
      v67 = _InterlockedCompareExchange((volatile signed __int32 *)(v63 + 4232), v67 + 1, v67);
    }
    while ( v68 != v67 );
    v69 = KeAbPreAcquire(BugCheckParameter4 + 48, 0LL, 0LL);
    v70 = v69;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter4 + 48), (char *)v69, BugCheckParameter4 + 48);
    }
    if ( v70 )
    {
      *((_BYTE *)v70 + 10) = 1;
    }
    v71 = 0LL;
    *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
    v72 = *(_QWORD *)(BugCheckParameter4 + 192);
    if ( v72 )
    {
      v92 = *(_QWORD *)(v72 + 24);
      if ( v92 )
      {
        v71 = *(_QWORD *)(v92 + 16);
        CmpUnlockKcb(BugCheckParameter4);
        v93 = KeAbPreAcquire(v71 + 48, 0LL, 0LL);
        v94 = v93;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v71 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v71 + 48), (char *)v93, v71 + 48);
        }
        if ( v94 )
        {
          *((_BYTE *)v94 + 10) = 1;
        }
        *(_QWORD *)(v71 + 56) = KeGetCurrentThread();
        v95 = KeAbPreAcquire(BugCheckParameter4 + 48, 0LL, 0LL);
        v96 = v95;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)(BugCheckParameter4 + 48),
            (char *)v95,
            BugCheckParameter4 + 48);
        }
        if ( v96 )
        {
          *((_BYTE *)v96 + 10) = 1;
        }
        *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
      }
    }
    v73 = *(_QWORD *)(BugCheckParameter4 + 32);
    v74 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter4);
    if ( v74 == 2 )
    {
      if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v73 + 2944) == 1 )
      {
        CmpDoQueueLateUnloadWorker(v73);
      }
    }
    else if ( !v74 )
    {
      if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
      {
        v103 = *(_QWORD *)(BugCheckParameter4 + 32);
        CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v157);
        v104 = KeGetCurrentThread();
        *(_DWORD *)(v103 + 160) |= 0x80u;
        *(_QWORD *)(v103 + 4176) = v104;
        *(_DWORD *)(v103 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v103 + 4236), 1u) & 0x7F) + 4240) = 31;
        if ( (*(_DWORD *)(v103 + 160) & 0x20) == 0 )
        {
          CmpDereferenceHive(v103);
        }
      }
      else
      {
        v75 = 0;
        v76 = *(_DWORD *)(BugCheckParameter4 + 8);
        if ( (v76 & 0x20) == 0 )
        {
          v75 = (v76 & 0x20000) == 0;
        }
        if ( CmpHoldLazyFlush
          && (*(_WORD *)(BugCheckParameter4 + 186) & 0x10) == 0
          && (*(_BYTE *)(BugCheckParameter4 + 8) & 8) == 0
          || !v75 )
        {
          CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v157);
          if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread() )
          {
            CmpDecommisssionKcb(BugCheckParameter4);
          }
        }
        else
        {
          v77 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
          v78 = KeGetCurrentIrql();
          __writecr8(1uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v78, 1);
          }
          if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
          {
            ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v77);
          }
          if ( v77 )
          {
            *((_BYTE *)v77 + 10) = 1;
          }
          CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
          CmpDelayedCloseTableLock.OldIrql = v78;
          v79 = (_QWORD *)(BugCheckParameter4 + 224);
          if ( (_QWORD *)*v79 != v79 )
          {
            KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
          }
          v97 = CmpDelayedLRUListHead;
          if ( *(__int64 **)(CmpDelayedLRUListHead + 8) != &CmpDelayedLRUListHead )
          {
LABEL_157:
            __fastfail(3u);
          }
          *v79 = CmpDelayedLRUListHead;
          *(_QWORD *)(BugCheckParameter4 + 232) = &CmpDelayedLRUListHead;
          *(_QWORD *)(v97 + 8) = v79;
          CmpDelayedLRUListHead = BugCheckParameter4 + 224;
          v80 = CmpDelayedCloseElements;
          *(_BYTE *)(BugCheckParameter4 + 64) |= 2u;
          ++qword_140FDB438;
          CmpDelayedCloseElements = v80 + 1;
          if ( v80 + 1 <= (unsigned int)CmpDelayedCloseSize )
          {
            KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
          }
          else
          {
            KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
            CmpArmDelayedCloseTimer();
          }
        }
      }
    }
    CmpUnlockKcb(BugCheckParameter4);
    if ( v71 )
    {
      CmpUnlockKcb(v71);
    }
    v81 = (signed __int64 *)(*(_QWORD *)(v63 + 1648)
                           + 24
                           * ((unsigned int)(*(_DWORD *)(v63 + 1656) - 1) & ((101027 * (v62 ^ (v62 >> 9))) ^ ((unsigned __int64)(101027 * (v62 ^ (v62 >> 9))) >> 9))));
    v81[1] = 0LL;
    _m_prefetchw(v81);
    v82 = *v81;
    v83 = *v81 - 16;
    if ( (*v81 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v83 = 0LL;
    }
    if ( (v82 & 2) != 0 || (v84 = *v81, v84 != _InterlockedCompareExchange64(v81, v83, v82)) )
    {
      ExfReleasePushLock(v81);
    }
    KeAbPostRelease((ULONG_PTR)v81);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 4232), 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive((_QWORD *)v63);
    }
    CmpDrainDelayDerefContext(&v157, 0);
    v9 = v155;
    v50 = v149;
LABEL_138:
    if ( !v50 )
    {
      a3 = v165;
      v8 = a4;
      a2 = v164;
      continue;
    }
    break;
  }
  BugCheckParameter4 = v9;
  CmpLockHashEntrySharedByKcb(v9);
  CmpLockKcbShared(v9);
LABEL_176:
  CmpUnlockKcb(BugCheckParameter4);
  v46 = v151;
LABEL_88:
  v60 = 0;
  *a6 = BugCheckParameter4;
  *a7 = v50;
  *a8 = v46;
  return v60;
}
