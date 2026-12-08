/*
 * XREFs of EtwpCovSampContextGetModule
 * Callers:
 *     EtwpCovSampImageNotify
 * Callees:
 *     EtwCovSampHash
 *     EtwpCheckDebugInfoEqual
 *     EtwpCovSampCheckForSegments
 *     EtwpCovSampContextFastFindModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampModuleCleanup
 *     EtwpCovSampModuleGetName
 *     EtwpCovSampModuleNameInfoCleanup
 *     EtwpFindDebugId
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ProcessForExeModule
 *     RtlImageNtHeader
 */

__int64 __fastcall EtwpCovSampContextGetModule(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v8; // r12
  void *v9; // r13
  char *v10; // r14
  PIMAGE_NT_HEADERS v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v16; // rdi
  __int64 *v17; // rcx
  __int64 Module; // rax
  unsigned int v19; // ecx
  char *Pool2; // rax
  size_t v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // edi
  unsigned __int64 v28; // rax
  __m128i v29; // xmm0
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edx
  struct _KTHREAD *v34; // rcx
  char *v35; // rax
  char *v36; // rdi
  char *v37; // r9
  __int64 v38; // r8
  unsigned int v39; // eax
  char i; // cl
  unsigned __int64 v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // r10d
  __int64 v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  char k; // cl
  unsigned __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // r11
  unsigned int v51; // r9d
  __int64 v52; // rdx
  _QWORD *v53; // r10
  __int64 v54; // rcx
  char *v55; // rax
  __int64 v56; // rax
  unsigned int v57; // edi
  _QWORD *n; // rdx
  _QWORD *v59; // r8
  unsigned int v60; // edi
  _QWORD *ii; // rdx
  int v62; // r10d
  __int64 v63; // rdx
  __int64 v64; // rcx
  _QWORD *v65; // rax
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  int v68; // r11d
  __int64 v69; // rax
  __int64 v70; // r9
  __int64 v71; // rdi
  int v72; // r8d
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  void *v76; // rcx
  int Name; // [rsp+20h] [rbp-108h]
  int v79; // [rsp+28h] [rbp-100h]
  __int64 v80; // [rsp+28h] [rbp-100h]
  __int64 *v81; // [rsp+30h] [rbp-F8h]
  __m128i *v82; // [rsp+30h] [rbp-F8h]
  __int64 j; // [rsp+30h] [rbp-F8h]
  int v84; // [rsp+38h] [rbp-F0h]
  char *v85; // [rsp+40h] [rbp-E8h]
  __int64 v86; // [rsp+48h] [rbp-E0h]
  __int64 v87; // [rsp+50h] [rbp-D8h]
  __int64 v88; // [rsp+58h] [rbp-D0h]
  unsigned int v89; // [rsp+60h] [rbp-C8h]
  unsigned int v90; // [rsp+68h] [rbp-C0h]
  __int64 v91; // [rsp+68h] [rbp-C0h]
  int v92; // [rsp+70h] [rbp-B8h]
  _QWORD *v93; // [rsp+70h] [rbp-B8h]
  __int128 v94; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v95; // [rsp+88h] [rbp-A0h]
  wint_t *v96[2]; // [rsp+98h] [rbp-90h] BYREF
  _QWORD v97[3]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-68h]
  __int64 v99; // [rsp+C8h] [rbp-60h]
  __int64 v100; // [rsp+D0h] [rbp-58h]
  __m128i v101; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v104; // [rsp+150h] [rbp+28h]
  unsigned __int64 v105; // [rsp+150h] [rbp+28h]
  __int64 v106; // [rsp+150h] [rbp+28h]
  int v107; // [rsp+150h] [rbp+28h]
  __int64 m; // [rsp+150h] [rbp+28h]
  __int64 v109; // [rsp+150h] [rbp+28h]

  v8 = 0LL;
  v9 = 0LL;
  v85 = 0LL;
  v10 = 0LL;
  v79 = 0;
  *a6 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  *((_QWORD *)&v94 + 1) = *(_QWORD *)(a5 + 32);
  v11 = RtlImageNtHeader(*(PVOID *)(a5 + 16));
  v97[2] = v11;
  if ( !v11 )
  {
    Name = -1073741637;
    goto LABEL_136;
  }
  LODWORD(v95) = v11->OptionalHeader.CheckSum;
  DWORD1(v95) = v11->FileHeader.TimeDateStamp;
  if ( (*(_DWORD *)(a5 + 8) & 0x100) != 0 )
  {
    v12 = *(_QWORD *)(a5 + 16);
  }
  else
  {
    v13 = *(_QWORD *)(a5 + 48);
    if ( !v13 )
    {
      Name = -1073741637;
      goto LABEL_136;
    }
    v12 = *(_QWORD *)(v13 + 24);
  }
  *(_QWORD *)&v94 = v12;
  if ( (*(_DWORD *)(a1 + 8) & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a5 + 16) == *(_QWORD *)(a2 + 688) )
    {
      v79 = 1;
    }
    else
    {
      v79 = 0;
      v14 = *(unsigned int *)(a3 + 40);
      *(_QWORD *)&v94 = v14 ^ v12;
      DWORD2(v95) = v14;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v16 = (volatile signed __int64 *)(a1 + 1176);
  v17 = KeAbPreAcquire(a1 + 1176, 0LL);
  v81 = v17;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1176), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 1176), 0, v17, a1 + 1176);
    v17 = v81;
  }
  if ( v17 )
  {
    *((_BYTE *)v17 + 10) = 1;
  }
  Module = EtwpCovSampContextFastFindModule(a1, (__int64)&v94, a6);
  if ( Module && Module == *a6 )
  {
    ProcessForExeModule(a1, a3, *a6, v79);
    if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 1176));
    }
    KeAbPostRelease(a1 + 1176);
    KeLeaveCriticalRegion();
    Name = 0;
    goto LABEL_21;
  }
  v92 = *(_DWORD *)(a1 + 1196) >> 5;
  v19 = *(_DWORD *)(a1 + 1192);
  if ( v19 <= *(_DWORD *)(a1 + 1208) )
  {
    v19 = *(_DWORD *)(a1 + 1208);
  }
  v90 = v19;
  if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a1 + 1176));
  }
  KeAbPostRelease(a1 + 1176);
  KeLeaveCriticalRegion();
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, 'VwtE');
  v10 = Pool2;
  if ( !Pool2 )
  {
    Name = -1073741670;
LABEL_21:
    v9 = 0LL;
    goto LABEL_136;
  }
  memset_0(Pool2, 0, 0xB0uLL);
  *((_QWORD *)v10 + 10) = v10 + 72;
  *((_QWORD *)v10 + 9) = v10 + 72;
  *((_QWORD *)v10 + 12) = v10 + 88;
  *((_QWORD *)v10 + 11) = v10 + 88;
  *(_QWORD *)v10 = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 8) = 1LL;
  *((_QWORD *)v10 + 1) = v94;
  v21 = *((_QWORD *)&v94 + 1);
  *((_QWORD *)v10 + 5) = *((_QWORD *)&v94 + 1);
  *((_QWORD *)v10 + 4) = v95;
  *((_DWORD *)v10 + 30) ^= (*((_DWORD *)v10 + 30) ^ (*(_DWORD *)(a5 + 8) << 9)) & 0x20000;
  v97[0] = 0LL;
  v97[1] = 0LL;
  v89 = 0;
  v82 = (__m128i *)v97;
  v84 = 1;
  if ( (int)EtwpFindDebugId(*(char **)(a5 + 16), v21, (void **)v10 + 6, (_DWORD *)v10 + 14) >= 0 )
  {
    v22 = *((_QWORD *)v10 + 6);
    if ( *((_DWORD *)v10 + 14) <= 0x400u )
    {
      v89 = *(_DWORD *)(v22 + 20);
      v82 = (__m128i *)(v22 + 4);
      goto LABEL_34;
    }
    ExFreePoolWithTag(*((PVOID *)v10 + 6), 0);
    *((_QWORD *)v10 + 6) = 0LL;
    *((_DWORD *)v10 + 14) = 0;
  }
  v84 = 0;
  v23 = v79;
  if ( !v79 )
  {
    LODWORD(v24) = 0;
    goto LABEL_42;
  }
LABEL_34:
  Name = EtwpCovSampModuleGetName((__int64)v10, a5, a4);
  if ( Name < 0 )
  {
    goto LABEL_21;
  }
  v96[0] = *((wint_t **)v10 + 14);
  v96[1] = (wint_t *)(unsigned __int16)*((_DWORD *)v10 + 30);
  v25 = *(_DWORD *)(a1 + 1624);
  if ( v25 )
  {
    LODWORD(v24) = EtwpCovSampCheckForSegments(v96, a1 + 1304, v25);
  }
  else
  {
    LODWORD(v24) = v84;
  }
  if ( (_DWORD)v24 )
  {
    v26 = *(_DWORD *)(a1 + 1628);
    if ( v26 )
    {
      v24 = (unsigned int)EtwpCovSampCheckForSegments(v96, a1 + 1464, v26) == 0;
    }
  }
  v23 = v79;
LABEL_42:
  if ( (_DWORD)v24 || v23 )
  {
    *((_DWORD *)v10 + 30) ^= (*((_DWORD *)v10 + 30) ^ ((_DWORD)v24 << 16)) & 0x10000;
    v27 = *((_DWORD *)v10 + 10);
    LODWORD(v104) = *((_DWORD *)v10 + 9);
    HIDWORD(v104) = *((_DWORD *)v10 + 8);
    v28 = EtwCovSampHash(v104, *(unsigned int *)(a1 + 12));
    v101 = *v82;
    v29 = v101;
    v30 = EtwCovSampHash(__PAIR64__(v89, v27), v28);
    v31 = EtwCovSampHash(v29.m128i_u64[0], v30);
    v105 = EtwCovSampHash(_mm_srli_si128(v29, 8).m128i_u64[0], v31);
    v32 = v105 ^ HIDWORD(v105);
    if ( (unsigned int)v105 == HIDWORD(v105) )
    {
      v32 = 1;
    }
    if ( !v79 )
    {
      v32 ^= *(_DWORD *)(a3 + 40);
    }
    *((_DWORD *)v10 + 31) = v32;
    v16 = (volatile signed __int64 *)(a1 + 1176);
  }
  v33 = 2 * v92;
  if ( v90 + 1 > 2 * v92 )
  {
    v8 = v33;
    if ( !v33 )
    {
      v8 = 128LL;
    }
    v85 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(2 * v8), 'VwtE');
  }
  v34 = KeGetCurrentThread();
  --v34->KernelApcDisable;
  v35 = (char *)KeAbPreAcquire((__int64)v16, 0LL);
  v106 = (__int64)v35;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v16, v35, (__int64)v16);
    v35 = (char *)v106;
  }
  if ( v35 )
  {
    v35[10] = 1;
  }
  *(_QWORD *)(a1 + 1184) = KeGetCurrentThread();
  v36 = v85;
  if ( v85 && (unsigned int)v8 > *(_DWORD *)(a1 + 1196) >> 5 )
  {
    v37 = &v85[8 * (unsigned int)v8];
    v38 = (unsigned int)v8;
    v107 = v8 & (v8 - 1);
    if ( v107 )
    {
      v39 = v8;
      for ( i = -1; v39; v39 >>= 1 )
      {
        ++i;
      }
      v38 = (unsigned int)(1 << i);
    }
    if ( (unsigned int)v38 > 0x4000000 )
    {
      v38 = 0x4000000LL;
    }
    v41 = (unsigned int)v38;
    if ( v37 > &v37[8 * v38] )
    {
      v41 = 0LL;
    }
    if ( v41 )
    {
      memset64(v37, (a1 + 1208) | 1, v41);
      v36 = v85;
    }
    v42 = *(_DWORD *)(a1 + 1212);
    v91 = -1LL << (*(_BYTE *)(a1 + 1212) & 0x1F);
    v43 = 0;
    if ( (v42 & 0xFFFFFFE0) != 0 )
    {
      do
      {
        v44 = *(_QWORD *)(a1 + 1216);
        for ( j = v44; ; v44 = j )
        {
          v45 = *(_QWORD **)(v44 + 8LL * v43);
          v93 = v45;
          if ( ((unsigned __int8)v45 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(j + 8LL * v43) = *v45;
          v87 = v91 & v45[1];
          v46 = (37
               * (BYTE6(v87)
                + 37
                * (BYTE5(v87)
                 + 37
                 * (BYTE4(v87)
                  + 37 * (BYTE3(v87) + 37 * (BYTE2(v87) + 37 * (BYTE1(v87) + 37 * ((unsigned __int8)v87 + 11623883)))))))
               + HIBYTE(v87)) & (unsigned int)(v38 - 1);
          *v93 = *(_QWORD *)&v37[8 * v46];
          *(_QWORD *)&v37[8 * v46] = v93;
          v36 = v85;
        }
        ++v43;
        v42 = *(_DWORD *)(a1 + 1212);
      }
      while ( v43 < v42 >> 5 );
    }
    *(_QWORD *)(a1 + 1216) = v37;
    *(_DWORD *)(a1 + 1212) = v42 & 0x1F | (32 * v38);
    if ( v107 )
    {
      for ( k = -1; (_DWORD)v8; LODWORD(v8) = (unsigned int)v8 >> 1 )
      {
        ++k;
      }
      v8 = (unsigned int)(1 << k);
    }
    if ( (unsigned int)v8 > 0x4000000 )
    {
      v8 = 0x4000000LL;
    }
    v48 = (unsigned int)v8;
    if ( v36 > &v36[8 * v8] )
    {
      v48 = 0LL;
    }
    if ( v48 )
    {
      memset64(v36, (a1 + 1192) | 1, v48);
      v36 = v85;
    }
    v49 = *(_DWORD *)(a1 + 1196);
    v50 = -1LL << (*(_BYTE *)(a1 + 1196) & 0x1F);
    v51 = 0;
    if ( (v49 & 0xFFFFFFE0) != 0 )
    {
      do
      {
        v52 = *(_QWORD *)(a1 + 1200);
        for ( m = v52; ; v52 = m )
        {
          v53 = *(_QWORD **)(v52 + 8LL * v51);
          if ( ((unsigned __int8)v53 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v52 + 8LL * v51) = *v53;
          v88 = v50 & v53[1];
          v54 = (37
               * (BYTE6(v88)
                + 37
                * (BYTE5(v88)
                 + 37
                 * (BYTE4(v88)
                  + 37 * (BYTE3(v88) + 37 * (BYTE2(v88) + 37 * (BYTE1(v88) + 37 * ((unsigned __int8)v88 + 11623883)))))))
               + HIBYTE(v88)) & (unsigned int)(v8 - 1);
          *v53 = *(_QWORD *)&v36[8 * v54];
          *(_QWORD *)&v36[8 * v54] = v53;
        }
        ++v51;
        v49 = *(_DWORD *)(a1 + 1196);
      }
      while ( v51 < v49 >> 5 );
    }
    v55 = *(char **)(a1 + 1200);
    *(_QWORD *)(a1 + 1200) = v36;
    *(_DWORD *)(a1 + 1196) = (32 * v8) | v49 & 0x1F;
    v85 = v55;
  }
  if ( *(_DWORD *)(a1 + 1196) >= 0x20u )
  {
    v56 = EtwpCovSampContextFastFindModule(a1, (__int64)&v94, a6);
    if ( v56 )
    {
      if ( v56 == *a6 )
      {
        ProcessForExeModule(a1, a3, *a6, v79);
LABEL_96:
        Name = 0;
        goto LABEL_92;
      }
      *(_DWORD *)(v56 + 120) |= 0x40000u;
      v57 = *(_DWORD *)(a1 + 1196);
      v98 = *(_QWORD *)(v56 + 8) & (-1LL << (v57 & 0x1F));
      for ( n = (_QWORD *)(*(_QWORD *)(a1 + 1200)
                         + 8LL
                         * ((37
                           * (BYTE6(v98)
                            + 37
                            * (BYTE5(v98)
                             + 37
                             * (BYTE4(v98)
                              + 37
                              * (BYTE3(v98)
                               + 37 * (BYTE2(v98) + 37 * (BYTE1(v98) + 37 * ((unsigned __int8)v98 + 11623883)))))))
                           + HIBYTE(v98)) & ((v57 >> 5) - 1))); (*n & 1) == 0; n = (_QWORD *)*n )
      {
        if ( *n == v56 )
        {
          *n = *(_QWORD *)v56;
          --*(_DWORD *)(a1 + 1192);
          break;
        }
      }
      *(_QWORD *)v56 = 0LL;
      v59 = (_QWORD *)(v56 + 16);
      if ( *(_QWORD *)(v56 + 16) )
      {
        v60 = *(_DWORD *)(a1 + 1212);
        v99 = *(_QWORD *)(v56 + 24) & (-1LL << (v60 & 0x1F));
        for ( ii = (_QWORD *)(*(_QWORD *)(a1 + 1216)
                            + 8LL
                            * ((37
                              * (BYTE6(v99)
                               + 37
                               * (BYTE5(v99)
                                + 37
                                * (BYTE4(v99)
                                 + 37
                                 * (BYTE3(v99)
                                  + 37 * (BYTE2(v99) + 37 * (BYTE1(v99) + 37 * ((unsigned __int8)v99 + 11623883)))))))
                              + HIBYTE(v99)) & ((v60 >> 5) - 1))); (*ii & 1) == 0; ii = (_QWORD *)*ii )
        {
          if ( (_QWORD *)*ii == v59 )
          {
            *ii = *v59;
            --*(_DWORD *)(a1 + 1208);
            break;
          }
        }
        *(_QWORD *)(v56 + 16) = 0LL;
      }
    }
    v62 = v79;
    *((_DWORD *)v10 + 30) = (v79 << 20) | *((_DWORD *)v10 + 30) & 0xFFEFFFFF;
    *((_DWORD *)v10 + 32) = (*(_DWORD *)(a1 + 1632))++;
    v86 = *((_QWORD *)v10 + 1) & (-1LL << (*(_DWORD *)(a1 + 1196) & 0x1F));
    v63 = (37
         * (BYTE6(v86)
          + 37
          * (BYTE5(v86)
           + 37
           * (BYTE4(v86)
            + 37 * (BYTE3(v86) + 37 * (BYTE2(v86) + 37 * (BYTE1(v86) + 37 * ((unsigned __int8)v86 + 11623883)))))))
         + HIBYTE(v86)) & (unsigned int)((*(_DWORD *)(a1 + 1196) >> 5) - 1);
    v64 = *(_QWORD *)(a1 + 1200);
    *(_QWORD *)v10 = *(_QWORD *)(v64 + 8 * v63);
    *(_QWORD *)(v64 + 8 * v63) = v10;
    ++*(_DWORD *)(a1 + 1192);
    v65 = v10 + 72;
    v66 = (_QWORD *)(a1 + 1224);
    v67 = *(_QWORD *)(a1 + 1224);
    if ( *(_QWORD *)(v67 + 8) != a1 + 1224 )
    {
      __fastfail(3u);
    }
    *v65 = v67;
    *((_QWORD *)v10 + 10) = v66;
    *(_QWORD *)(v67 + 8) = v65;
    *v66 = v65;
    *((_DWORD *)v10 + 34) = SharedUserData.TickCount.LowPart;
    ++*(_DWORD *)(a1 + 1240);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1244), 1u);
    v68 = *((_DWORD *)v10 + 30);
    if ( (v68 & 0x10000) != 0 || v79 )
    {
      v69 = *((unsigned int *)v10 + 31);
      *((_QWORD *)v10 + 3) = v69;
      v70 = -1LL << (*(_BYTE *)(a1 + 1212) & 0x1F);
      v71 = v69 & v70;
      v72 = *(_DWORD *)(a1 + 1212) >> 5;
      if ( v72 )
      {
        v100 = v69 & (-1LL << (*(_BYTE *)(a1 + 1212) & 0x1F));
        v109 = v69 & v70;
        v73 = *(_QWORD *)(a1 + 1216)
            + 8LL
            * ((37
              * (BYTE6(v109)
               + 37
               * (BYTE5(v109)
                + 37
                * (BYTE4(v109)
                 + 37 * (BYTE3(v109) + 37 * (BYTE2(v109) + 37 * (BYTE1(v109) + 37 * ((unsigned __int8)v71 + 11623883)))))))
              + HIBYTE(v109)) & (unsigned int)(v72 - 1));
        while ( 1 )
        {
          v73 = *(_QWORD *)v73;
          if ( (v73 & 1) != 0 )
          {
            break;
          }
          if ( v71 == (v70 & *(_QWORD *)(v73 + 8)) )
          {
            goto LABEL_119;
          }
        }
      }
      v73 = 0LL;
LABEL_119:
      if ( v73 )
      {
        if ( *(_DWORD *)(v73 + 16) != *((_DWORD *)v10 + 8)
          || *(_DWORD *)(v73 + 20) != *((_DWORD *)v10 + 9)
          || *(_QWORD *)(v73 + 24) != *((_QWORD *)v10 + 5)
          || !(unsigned int)EtwpCheckDebugInfoEqual(*(_QWORD *)(v73 + 32), *((_QWORD *)v10 + 6)) )
        {
          *((_DWORD *)v10 + 30) = v68 & 0xFFFEFFFF;
          *((_DWORD *)v10 + 31) = 0;
        }
        *((_DWORD *)v10 + 30) |= 0x80000u;
        EtwpCovSampModuleNameInfoCleanup((__int64 *)v10 + 13);
        *((_QWORD *)v10 + 14) = 0LL;
        *((_WORD *)v10 + 60) = 0;
        v76 = (void *)*((_QWORD *)v10 + 6);
        if ( v76 )
        {
          ExFreePoolWithTag(v76, 0);
        }
        *((_QWORD *)v10 + 6) = 0LL;
        *((_DWORD *)v10 + 14) = 0;
        v62 = v79;
      }
      else
      {
        v80 = v70 & *((_QWORD *)v10 + 3);
        v74 = (37
             * (BYTE6(v80)
              + 37
              * (BYTE5(v80)
               + 37
               * (BYTE4(v80)
                + 37 * (BYTE3(v80) + 37 * (BYTE2(v80) + 37 * (BYTE1(v80) + 37 * ((unsigned __int8)v80 + 11623883)))))))
             + HIBYTE(v80)) & (unsigned int)(v72 - 1);
        v75 = *(_QWORD *)(a1 + 1216);
        *((_QWORD *)v10 + 2) = *(_QWORD *)(v75 + 8 * v74);
        *(_QWORD *)(v75 + 8 * v74) = v10 + 16;
        ++*(_DWORD *)(a1 + 1208);
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x400) != 0 )
      {
        ProcessForExeModule(a1, a3, (__int64)v10, v62);
        *((_DWORD *)v10 + 40) = *(_DWORD *)(a3 + 40);
        *((_DWORD *)v10 + 41) = *(_DWORD *)(a3 + 44);
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v10 + 8) <= 1 )
    {
      __fastfail(0xEu);
    }
    *a6 = (__int64)v10;
    v10 = 0LL;
    *(_QWORD *)(a1 + 1184) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
    }
    KeAbPostRelease(a1 + 1176);
    KeLeaveCriticalRegion();
    EtwpCovSampContextPruneModules(a1);
    goto LABEL_96;
  }
  Name = -1073741670;
LABEL_92:
  v9 = v85;
LABEL_136:
  if ( *(struct _KTHREAD **)(a1 + 1184) == KeGetCurrentThread() )
  {
    *(_QWORD *)(a1 + 1184) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1176));
    }
    KeAbPostRelease(a1 + 1176);
    KeLeaveCriticalRegion();
  }
  if ( v10 )
  {
    *((_QWORD *)v10 + 8) = 0LL;
    EtwpCovSampModuleCleanup((__int64)v10);
    ExFreePoolWithTag(v10, 'VwtE');
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'VwtE');
  }
  return (unsigned int)Name;
}
