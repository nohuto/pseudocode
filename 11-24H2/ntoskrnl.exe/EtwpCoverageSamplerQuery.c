/*
 * XREFs of EtwpCoverageSamplerQuery
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampCaptureFlushStats
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampModuleNameInfoCleanup
 *     EtwpCovSampReleaseSamplerRundown
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     RtlStringCchCopyNW
 */

__int64 __fastcall EtwpCoverageSamplerQuery(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 a2,
        int a3,
        unsigned int *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r13
  signed int v7; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  __int64 *v10; // rdi
  unsigned int v11; // edx
  __int64 *v12; // rax
  unsigned __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  struct _KTHREAD *v17; // rax
  __int64 *v18; // r12
  __int64 *v19; // r8
  int v20; // r12d
  int v21; // r11d
  _OWORD **v22; // r9
  __int64 *v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // edi
  unsigned int v27; // ecx
  unsigned int v28; // eax
  _QWORD *v29; // rdx
  unsigned __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // edx
  unsigned __int64 v38; // r12
  _OWORD *v39; // rdx
  _OWORD *v40; // rcx
  char *v41; // rdx
  _OWORD *v42; // rax
  __int64 v43; // r8
  _DWORD *v44; // rdx
  __int64 v45; // rcx
  _DWORD *v46; // rdi
  __int64 *i; // r8
  unsigned int v48; // r9d
  _DWORD *v49; // r10
  __int64 *v50; // rax
  __int64 *v51; // r12
  ULONG_PTR v52; // rdi
  __int64 *v53; // rax
  __int64 *v54; // r12
  ULONG_PTR v55; // rdi
  __int64 v56; // rcx
  void *v57; // r9
  _BYTE *v58; // rdi
  void *v59; // r9
  unsigned int v60; // ecx
  __int128 *v61; // rdi
  _DWORD *v62; // rdx
  char *v63; // rax
  unsigned int v64; // edx
  _OWORD *v65; // rdi
  __int64 *v66; // rdi
  __int64 v67; // rax
  __int64 *v68; // r12
  __int64 v70; // rdx
  __int64 *v71; // rcx
  SIZE_T v72; // rdi
  __int64 *Pool2; // rax
  __int64 *v74; // r12
  __int64 *v75; // rbx
  __int64 v76; // rsi
  __int64 **v77; // rax
  unsigned int v78; // [rsp+30h] [rbp-1E8h]
  unsigned int v79; // [rsp+34h] [rbp-1E4h]
  ULONG_PTR BugCheckParameter2a; // [rsp+38h] [rbp-1E0h]
  __int64 *v81; // [rsp+40h] [rbp-1D8h]
  unsigned __int64 v82; // [rsp+48h] [rbp-1D0h]
  unsigned int v83; // [rsp+50h] [rbp-1C8h]
  unsigned int v84; // [rsp+54h] [rbp-1C4h]
  PVOID P; // [rsp+58h] [rbp-1C0h]
  int v86; // [rsp+60h] [rbp-1B8h]
  char *v87; // [rsp+68h] [rbp-1B0h]
  unsigned int v88; // [rsp+70h] [rbp-1A8h]
  unsigned __int64 v89; // [rsp+78h] [rbp-1A0h]
  unsigned int v90; // [rsp+80h] [rbp-198h]
  __int64 v91; // [rsp+88h] [rbp-190h]
  __int128 v92; // [rsp+90h] [rbp-188h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+A0h] [rbp-178h]
  int v94; // [rsp+A8h] [rbp-170h]
  __int64 v95; // [rsp+B0h] [rbp-168h] BYREF
  unsigned __int64 v96; // [rsp+B8h] [rbp-160h]
  unsigned __int64 v97; // [rsp+C0h] [rbp-158h]
  _OWORD *v98; // [rsp+C8h] [rbp-150h]
  unsigned int *v99; // [rsp+D0h] [rbp-148h]
  ULONG_PTR v100; // [rsp+D8h] [rbp-140h]
  ULONG_PTR v101; // [rsp+E0h] [rbp-138h]
  _DWORD *v102; // [rsp+E8h] [rbp-130h]
  wchar_t *v103; // [rsp+F0h] [rbp-128h]
  __int64 *v104; // [rsp+F8h] [rbp-120h]
  _DWORD *v105; // [rsp+100h] [rbp-118h]
  struct _KTHREAD *v106; // [rsp+110h] [rbp-108h]
  struct _KTHREAD *v107; // [rsp+118h] [rbp-100h]
  struct _KTHREAD *v108; // [rsp+120h] [rbp-F8h]
  struct _KTHREAD *v109; // [rsp+128h] [rbp-F0h]
  _OWORD *v110; // [rsp+130h] [rbp-E8h]
  _DWORD *v111; // [rsp+138h] [rbp-E0h]
  _DWORD *v112; // [rsp+140h] [rbp-D8h]
  struct _KTHREAD *v113; // [rsp+148h] [rbp-D0h]
  struct _KTHREAD *v114; // [rsp+150h] [rbp-C8h]
  _SLIST_ENTRY v115; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v116; // [rsp+170h] [rbp-A8h]
  _KEVENT Event; // [rsp+190h] [rbp-88h] BYREF
  __int128 v118; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v119; // [rsp+1C0h] [rbp-58h]

  v99 = a4;
  LODWORD(BugCheckParameter2a) = a3;
  v89 = a2;
  v101 = BugCheckParameter2;
  v95 = 0LL;
  v5 = qword_140EFF3C8;
  v91 = qword_140EFF3C8;
  v118 = 0LL;
  v119 = 0LL;
  v6 = BugCheckParameter2 + 16;
  v100 = BugCheckParameter2 + 16;
  v82 = 0LL;
  v97 = 0LL;
  v92 = 0LL;
  v79 = 0;
  P = 0LL;
  v98 = 0LL;
  v7 = EtwpCovSampAcquireSamplerRundown(&v95);
  if ( v7 < 0 )
  {
    goto LABEL_106;
  }
  if ( v95 != BugCheckParameter2 )
  {
    v7 = -1073741431;
LABEL_106:
    v68 = 0LL;
    goto LABEL_97;
  }
  *((_QWORD *)&v115.Next + 1) = 0LL;
  EtwpCovSampCaptureFlushSampleBuffers(v5);
  memset_0(&v115, 0, 0x50uLL);
  v116 = 4054171642LL;
  v115.Next = (_SLIST_ENTRY *)6941;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EtwpCovSampCaptureQueueBuffer(v5, &v115);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v9, BugCheckParameter2);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
  v11 = 0;
  LODWORD(v87) = 0;
  v12 = *(__int64 **)(BugCheckParameter2 + 1680);
  v81 = v12;
  if ( v12 != (__int64 *)(BugCheckParameter2 + 1680) )
  {
    do
    {
      v11 += *((_DWORD *)v12 + 4);
      v12 = (__int64 *)*v12;
    }
    while ( v12 != (__int64 *)(BugCheckParameter2 + 1680) );
    v81 = v12;
    LODWORD(v87) = v11;
  }
  v13 = 8LL * v11;
  v14 = -1;
  v15 = -1;
  if ( v13 <= 0xFFFFFFFF )
  {
    v15 = v13;
  }
  v7 = v13 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    goto LABEL_106;
  }
  v16 = v15 + 1232;
  if ( v15 + 1232 >= v15 )
  {
    v14 = v15 + 1232;
  }
  v88 = v14;
  v7 = v16 < v15 ? 0xC0000095 : 0;
  if ( v16 < v15 )
  {
    goto LABEL_106;
  }
  v79 = 0;
  v86 = 0;
  v78 = 0;
  v84 = 0;
  v83 = 0;
  *((_QWORD *)&v92 + 1) = &v92;
  *(_QWORD *)&v92 = &v92;
  v17 = KeGetCurrentThread();
  --v17->KernelApcDisable;
  v18 = KeAbPreAcquire(v6 + 1176, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 1176), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v6 + 1176), 0, v18, v6 + 1176);
  }
  if ( v18 )
  {
    *((_BYTE *)v18 + 10) = 1;
  }
  v19 = *(__int64 **)(v6 + 1224);
  v81 = v19;
  v20 = 0;
  v21 = 0;
LABEL_19:
  v22 = (_OWORD **)*((_QWORD *)&v92 + 1);
  while ( 1 )
  {
    v23 = v19;
    if ( v19 == (__int64 *)(v6 + 1224) )
    {
      break;
    }
    v19 = (__int64 *)*v19;
    v81 = v19;
    if ( *((_DWORD *)v23 + 15) || (v23[6] & 0x100000) != 0 )
    {
      if ( !v23[4] )
      {
        if ( *(v23 - 1) == 1 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v6 + 1636), 1u);
        }
        _InterlockedExchange((volatile __int32 *)v23 + 15, 0);
        v19 = v81;
        goto LABEL_19;
      }
      v79 = ++v20;
      v86 = v20;
      ++v78;
      v24 = 2 * (unsigned __int16)*((_DWORD *)v23 + 12) + 2;
      v25 = v24 + v84;
      v26 = -1;
      if ( v24 + v84 >= v24 )
      {
        v26 = v24 + v84;
      }
      v84 = v26;
      v7 = v25 < v24 ? 0xC0000095 : 0;
      if ( v25 < v24 )
      {
        goto LABEL_106;
      }
      v27 = *((_DWORD *)v23 - 4) - (((unsigned __int8)*((_DWORD *)v23 - 4) - 1) & 3) + 3;
      v28 = v27 + v21;
      v21 = -1;
      if ( v28 >= v27 )
      {
        v21 = v28;
      }
      v83 = v21;
      v7 = v28 < v27 ? 0xC0000095 : 0;
      if ( v28 < v27 )
      {
        goto LABEL_106;
      }
      v29 = v23 + 9;
      if ( *v22 != &v92 )
      {
LABEL_34:
        __fastfail(3u);
      }
      *v29 = &v92;
      v29[1] = v22;
      *v22 = v29;
      v22 = (_OWORD **)v29;
      *((_QWORD *)&v92 + 1) = v29;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 1176), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v6 + 1176));
  }
  KeAbPostRelease(v6 + 1176);
  KeLeaveCriticalRegion();
  v30 = 48LL * v78;
  v31 = -1;
  if ( v30 <= 0xFFFFFFFF )
  {
    v31 = 48 * v78;
  }
  v7 = v30 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v30 > 0xFFFFFFFF )
  {
    goto LABEL_106;
  }
  v32 = v88 + v31;
  v33 = -1;
  if ( v32 >= v88 )
  {
    v33 = v32;
  }
  v7 = v32 < v88 ? 0xC0000095 : 0;
  if ( v32 < v88 )
  {
    goto LABEL_106;
  }
  v34 = v33 + v84;
  v35 = -1;
  if ( v33 + v84 >= v33 )
  {
    v35 = v33 + v84;
  }
  v7 = v34 < v33 ? 0xC0000095 : 0;
  if ( v34 < v33 )
  {
    goto LABEL_106;
  }
  v36 = v35 + v83;
  v37 = -1;
  if ( v35 + v83 >= v35 )
  {
    v37 = v35 + v83;
  }
  v88 = v37;
  v7 = v36 < v35 ? 0xC0000095 : 0;
  if ( v36 < v35 )
  {
    goto LABEL_106;
  }
  if ( (unsigned int)BugCheckParameter2a < v37 )
  {
    *v99 = v37;
    v7 = -1073741789;
    goto LABEL_106;
  }
  if ( v20 )
  {
    v72 = (unsigned int)(8 * v20);
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v72, 'VwtE');
    v68 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      v7 = -1073741670;
      goto LABEL_97;
    }
    memset_0(Pool2, 0, v72);
  }
  if ( (*(_DWORD *)(v89 + 16) & 1) != 0 )
  {
    if ( *(_QWORD *)(v91 + 1320) )
    {
      BugCheckParameter2a = *(_QWORD *)(v91 + 1320);
      v106 = KeGetCurrentThread();
      --v106->KernelApcDisable;
      v50 = KeAbPreAcquire(BugCheckParameter2a, 0LL, 0LL);
      v51 = v50;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2a, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2a, (char *)v50, BugCheckParameter2a);
      }
      if ( v51 )
      {
        *((_BYTE *)v51 + 10) = 1;
      }
      v107 = KeGetCurrentThread();
      v52 = BugCheckParameter2a;
      *(_QWORD *)(BugCheckParameter2a + 8) = v107;
      memset_0((void *)(v52 + 24), 0, 4LL * *(unsigned int *)(v52 + 20));
      *(_QWORD *)(v52 + 8) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v52, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2a);
      }
      KeAbPostRelease(BugCheckParameter2a);
      KeLeaveCriticalRegion();
    }
    if ( *(_QWORD *)(v91 + 1328) )
    {
      BugCheckParameter2a = *(_QWORD *)(v91 + 1328);
      v108 = KeGetCurrentThread();
      --v108->KernelApcDisable;
      v53 = KeAbPreAcquire(BugCheckParameter2a, 0LL, 0LL);
      v54 = v53;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2a, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2a, (char *)v53, BugCheckParameter2a);
      }
      if ( v54 )
      {
        *((_BYTE *)v54 + 10) = 1;
      }
      v109 = KeGetCurrentThread();
      v55 = BugCheckParameter2a;
      *(_QWORD *)(BugCheckParameter2a + 8) = v109;
      memset_0((void *)(v55 + 24), 0, 4LL * *(unsigned int *)(v55 + 20));
      *(_QWORD *)(v55 + 8) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v55, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2a);
      }
      KeAbPostRelease(BugCheckParameter2a);
      KeLeaveCriticalRegion();
    }
  }
  v38 = v89 + 20;
  v97 = v89 + 20;
  v39 = (_OWORD *)(v89 + 64);
  v82 = v89 + 64;
  *(_OWORD *)(v89 + 20) = 0LL;
  *(_OWORD *)(v38 + 16) = 0LL;
  *(_QWORD *)(v38 + 32) = 0LL;
  *(_DWORD *)(v38 + 40) = 0;
  *(_DWORD *)v38 = 44;
  *(_DWORD *)(v38 + 8) = *(_DWORD *)(BugCheckParameter2 + 1724);
  *(_DWORD *)(v38 + 16) = 1108;
  *(_DWORD *)(v38 + 12) = (_DWORD)v39 - v38;
  v40 = v39;
  v110 = v39;
  v41 = (char *)v39 + 1108;
  v82 = (unsigned __int64)v41;
  v42 = (_OWORD *)(v6 + 8);
  v43 = 8LL;
  do
  {
    *v40 = *v42;
    v40[1] = v42[1];
    v40[2] = v42[2];
    v40[3] = v42[3];
    v40[4] = v42[4];
    v40[5] = v42[5];
    v40[6] = v42[6];
    v40 += 8;
    *(v40 - 1) = v42[7];
    v42 += 8;
    --v43;
  }
  while ( v43 );
  *v40 = *v42;
  v40[1] = v42[1];
  v40[2] = v42[2];
  v40[3] = v42[3];
  v40[4] = v42[4];
  *((_DWORD *)v40 + 20) = *((_DWORD *)v42 + 20);
  *(_DWORD *)(v38 + 24) = 60;
  *(_DWORD *)(v38 + 20) = (_DWORD)v41 - v38;
  v98 = v41;
  v44 = v41 + 60;
  v45 = (unsigned int)v87;
  *(_DWORD *)(v38 + 32) = (_DWORD)v87;
  *(_DWORD *)(v38 + 28) = (_DWORD)v44 - v38;
  v105 = v44;
  v46 = &v44[2 * v45];
  v82 = (unsigned __int64)v46;
  v111 = v46;
  for ( i = *(__int64 **)(BugCheckParameter2 + 1680); ; i = (__int64 *)*i )
  {
    v81 = i;
    if ( i == (__int64 *)(BugCheckParameter2 + 1680) )
    {
      break;
    }
    v104 = i;
    v48 = 0;
    v94 = 0;
    while ( v48 < *((_DWORD *)i + 5) )
    {
      v49 = (_DWORD *)(i[3] + 8LL * v48);
      v112 = v49;
      if ( *(_QWORD *)v49 )
      {
        if ( v44 >= v46 )
        {
          break;
        }
        *v44 = *v49;
        v44[1] = v49[1];
        v44 += 2;
        v105 = v44;
      }
      v94 = ++v48;
    }
  }
  v56 = v78;
  *(_DWORD *)(v38 + 40) = v78;
  *(_DWORD *)(v38 + 36) = (_DWORD)v46 - v38;
  v57 = v46;
  v102 = v46;
  v58 = &v46[12 * v56];
  memset_0(v57, 0, v58 - (_BYTE *)v57);
  v59 = v58;
  v89 = (unsigned __int64)v58;
  v103 = (wchar_t *)&v58[v83];
  v60 = v83 + (_DWORD)v58;
  pszDest = v103;
  v87 = (char *)v103 + v84;
  v82 = (unsigned __int64)v87;
  v96 = (unsigned __int64)v87;
  v90 = 0;
  v61 = (__int128 *)v92;
  v81 = (__int64 *)v92;
  while ( v61 != &v92 )
  {
    v81 = *(__int64 **)v61;
    v62 = v102;
    v102[2] = (_DWORD)v59 - v38;
    v62[3] = *((_DWORD *)v61 - 22);
    *v62 = v60 - v38;
    v62[1] = (unsigned __int16)*((_DWORD *)v61 - 6);
    v62[4] = *((_DWORD *)v61 - 27);
    v62[5] = *((_DWORD *)v61 - 28);
    v62[6] = *((_DWORD *)v61 - 26);
    v62[7] = *((_DWORD *)v61 - 5);
    v62[8] = *((_DWORD *)v61 - 4);
    v62[9] = *((_DWORD *)v61 + 4);
    v62[10] = *((_DWORD *)v61 + 5);
    v62[11] = *((_DWORD *)v61 + 6);
    v102 = v62 + 12;
    memmove(v59, *((const void **)v61 - 12), *((unsigned int *)v61 - 22));
    v89 = (*((unsigned int *)v61 - 22) + v89 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v89 > (unsigned __int64)v103 )
    {
      break;
    }
    RtlStringCchCopyNW(
      pszDest,
      (__int64)(v96 - (_QWORD)pszDest) >> 1,
      *((STRSAFE_PCNZWCH *)v61 - 4),
      (unsigned __int16)*((_DWORD *)v61 - 6));
    pszDest += (unsigned int)(unsigned __int16)*((_DWORD *)v61 - 6) + 1;
    if ( (unsigned __int64)pszDest > v96 )
    {
      break;
    }
    v113 = KeGetCurrentThread();
    --v113->KernelApcDisable;
    v63 = (char *)KeAbPreAcquire(v6 + 1176, 0LL, 0LL);
    v87 = v63;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 1176), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 1176), v63, v6 + 1176);
      v63 = v87;
    }
    if ( v63 )
    {
      v63[10] = 1;
    }
    v114 = KeGetCurrentThread();
    *(_QWORD *)(v6 + 1184) = v114;
    v64 = v90;
    *((_QWORD *)P + v90) = *((_QWORD *)v61 - 5);
    v90 = v64 + 1;
    *((_QWORD *)v61 - 5) = 0LL;
    *((_QWORD *)v61 - 4) = 0LL;
    *((_DWORD *)v61 - 6) &= 0xFFFF0000;
    *((_DWORD *)v61 - 6) |= 0x80000u;
    *(_QWORD *)(v6 + 1184) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 1176));
    }
    KeAbPostRelease(v6 + 1176);
    KeLeaveCriticalRegion();
    --v78;
    if ( *((_QWORD *)v61 - 10) == 1LL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v6 + 1636), 1u);
    }
    _InterlockedExchange((volatile __int32 *)v61 - 3, 0);
    v87 = (char *)v82;
    v38 = v97;
    v61 = (__int128 *)v81;
    v60 = (unsigned int)pszDest;
    v59 = (void *)v89;
  }
  v65 = v98;
  *v98 = *(_OWORD *)(v6 + 1116);
  v65[1] = *(_OWORD *)(v6 + 1132);
  v65[2] = *(_OWORD *)(v6 + 1148);
  *((_QWORD *)v65 + 6) = *(_QWORD *)(v6 + 1164);
  *((_DWORD *)v65 + 14) = *(_DWORD *)(v6 + 1172);
  *(_OWORD *)(v6 + 1116) = 0LL;
  *(_OWORD *)(v6 + 1132) = 0LL;
  *(_OWORD *)(v6 + 1148) = 0LL;
  *(_QWORD *)(v6 + 1164) = 0LL;
  *(_DWORD *)(v6 + 1172) = 0;
  v118 = 0LL;
  v119 = 0LL;
  EtwpCovSampCaptureFlushStats(v91, &v118);
  *(_OWORD *)((char *)v65 + 28) = v118;
  *(_OWORD *)((char *)v65 + 44) = v119;
  *(_DWORD *)(v38 + 4) = (_DWORD)v87 - v38;
  v66 = *(__int64 **)(BugCheckParameter2 + 1680);
  v81 = v66;
  while ( v66 != (__int64 *)(BugCheckParameter2 + 1680) )
  {
    v74 = v66;
    v104 = v66;
    v66 = (__int64 *)*v66;
    v81 = v66;
    if ( v74 == *(__int64 **)(BugCheckParameter2 + 1664) )
    {
      memset_0((void *)v74[3], 0, 8LL * *((unsigned int *)v74 + 5));
      *((_DWORD *)v74 + 4) = 0;
    }
    else
    {
      v77 = (__int64 **)v74[1];
      if ( (__int64 *)v66[1] != v74 || *v77 != v74 )
      {
        goto LABEL_34;
      }
      *v77 = v66;
      v66[1] = (__int64)v77;
      --*(_DWORD *)(BugCheckParameter2 + 1696);
      EtwpCoverageSamplerFreeTable(v74);
    }
  }
  ++*(_DWORD *)(BugCheckParameter2 + 1724);
  v67 = v91;
  if ( *(_DWORD *)(v91 + 1284) )
  {
    *(_DWORD *)(v91 + 1284) = 0;
    v70 = v67 + 944;
    v71 = *(__int64 **)(v67 + 944);
    while ( v71 != (__int64 *)v70 )
    {
      *((_DWORD *)v71 + 7) = *(_DWORD *)(v67 + 1284);
      v71 = (__int64 *)*v71;
      v67 = v91;
    }
  }
  *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  EtwpCovSampContextPruneModules(v6);
  *v99 = v88;
  v7 = 0;
  v68 = (__int64 *)P;
LABEL_97:
  if ( *(struct _KTHREAD **)(v6 + 1184) == KeGetCurrentThread() )
  {
    *(_QWORD *)(v6 + 1184) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 1176));
    }
    KeAbPostRelease(v6 + 1176);
    KeLeaveCriticalRegion();
  }
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 8) == KeGetCurrentThread() )
  {
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
  if ( v68 )
  {
    if ( v79 )
    {
      v75 = v68;
      v76 = v79;
      do
      {
        EtwpCovSampModuleNameInfoCleanup(v75++);
        --v76;
      }
      while ( v76 );
    }
    ExFreePoolWithTag(v68, 'VwtE');
  }
  EtwpCovSampReleaseSamplerRundown(v95);
  return (unsigned int)v7;
}
