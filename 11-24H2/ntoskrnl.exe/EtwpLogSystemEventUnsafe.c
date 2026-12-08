/*
 * XREFs of EtwpLogSystemEventUnsafe
 * Callers:
 *     EtwpSetMark
 *     EtwpTraceRegistry
 *     EtwpTraceThreadRundown
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpLevelKeywordEnabled
 *     EtwpLogKernelEvent
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLostSystemEvent
 *     EtwpUpdateEventsLostCount
 *     EtwWriteEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeGetCurrentStackPointer
 *     KeIsTraceCallbackAllowed
 *     KeLeaveCriticalRegionThread
 *     KeQueryCurrentStackInformationEx
 *     memmove
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpLogSystemEventUnsafe(
        __int64 a1,
        __int64 a2,
        _KTHREAD *a3,
        unsigned int a4,
        unsigned int a5,
        __int16 a6,
        unsigned int a7,
        char a8)
{
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int16 v11; // r11
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // r9
  signed __int64 *v14; // r8
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 result; // rax
  ULONG_PTR v18; // r12
  unsigned int v19; // esi
  unsigned int v20; // r10d
  __m128i v21; // xmm5
  __m128i v22; // xmm4
  unsigned int v23; // r11d
  __m128i v24; // xmm4
  __m128i v25; // xmm4
  _DWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int16 v30; // r10
  _DWORD *v31; // r8
  int v32; // eax
  __int16 v33; // r11
  unsigned int v34; // r14d
  char *v35; // r15
  unsigned int i; // ebx
  __int64 v37; // rsi
  int v38; // esi
  _KTHREAD *v39; // rdi
  __int64 v40; // rdx
  _EX_RUNDOWN_REF_CACHE_AWARE *v41; // rcx
  signed __int64 *v42; // roff
  signed __int64 v43; // rax
  signed __int64 v44; // rtt
  __int16 v45; // r8
  unsigned int v46; // edx
  unsigned int v47; // r9d
  __int64 v48; // rcx
  ULONG v49; // r9d
  __int64 k; // rdx
  __int64 j; // rcx
  __int64 m; // r9
  _QWORD *v53; // r8
  _KTHREAD *v54; // rcx
  _KTHREAD *v55; // rcx
  _KTHREAD *v56; // r15
  char *CurrentStackPointer; // rax
  int v58; // ecx
  __int64 v59; // rsi
  char v60; // r13
  PSLIST_ENTRY v61; // rax
  __int16 *v62; // r14
  __int64 v63; // rax
  int *v64; // rsi
  int v65; // r10d
  unsigned int v66; // eax
  int v67; // r8d
  unsigned int v68; // r11d
  unsigned int v69; // r11d
  void *v70; // rsp
  __int16 v71; // [rsp+40h] [rbp+0h] BYREF
  unsigned int v72; // [rsp+48h] [rbp+8h]
  int v73; // [rsp+50h] [rbp+10h] BYREF
  unsigned int v74; // [rsp+58h] [rbp+18h] BYREF
  size_t Size; // [rsp+60h] [rbp+20h]
  LARGE_INTEGER v76; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v77; // [rsp+70h] [rbp+30h]
  int v78; // [rsp+74h] [rbp+34h]
  unsigned int v79; // [rsp+78h] [rbp+38h]
  unsigned int v80; // [rsp+80h] [rbp+40h]
  unsigned int v81; // [rsp+88h] [rbp+48h]
  unsigned int v82; // [rsp+90h] [rbp+50h]
  char *v83; // [rsp+98h] [rbp+58h] BYREF
  __int128 v84; // [rsp+A0h] [rbp+60h] BYREF
  __int64 v85; // [rsp+B0h] [rbp+70h]
  char *v86; // [rsp+B8h] [rbp+78h]
  __int64 v87; // [rsp+C0h] [rbp+80h]
  __int64 v88; // [rsp+C8h] [rbp+88h]
  _KTHREAD *v89; // [rsp+D0h] [rbp+90h]
  __int64 v90; // [rsp+D8h] [rbp+98h]
  __int64 v91; // [rsp+E0h] [rbp+A0h]
  _KTHREAD *v92; // [rsp+E8h] [rbp+A8h]
  void *v93; // [rsp+F0h] [rbp+B0h]
  unsigned __int64 v94; // [rsp+F8h] [rbp+B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+C0h] BYREF
  __int128 v96; // [rsp+110h] [rbp+D0h]
  __int128 v97; // [rsp+120h] [rbp+E0h]
  __int64 *v98; // [rsp+130h] [rbp+F0h]
  __int64 v99; // [rsp+138h] [rbp+F8h]
  struct _EVENT_DATA_DESCRIPTOR v100; // [rsp+140h] [rbp+100h] BYREF
  __int16 *v101; // [rsp+150h] [rbp+110h]
  int v102; // [rsp+158h] [rbp+118h]
  int v103; // [rsp+15Ch] [rbp+11Ch]

  v79 = a4;
  v89 = a3;
  v9 = a2;
  v87 = a2;
  v10 = a1;
  v88 = a1;
  v91 = a1;
  v92 = a3;
  v82 = a4;
  v71 = a6;
  v11 = a7;
  v72 = a7;
  v80 = a7;
  v84 = 0LL;
  v85 = 0LL;
  v76.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = 8LL * a4;
  v14 = (signed __int64 *)(**(_QWORD **)(v13 + *(_QWORD *)(a1 + 704))
                         + *(_DWORD *)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 704)) + 16LL)
                         * (KeGetPcr()->Prcb.Number % *(_DWORD *)(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 704)) + 20LL)));
  _m_prefetchw(v14);
  v15 = *v14;
  while ( (v15 & 1) == 0 )
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange64(v14, v15 + 2, v15);
    if ( v16 == v15 )
    {
      result = *(_QWORD *)(a1 + 712);
      v18 = *(_QWORD *)(v13 + result);
      if ( (v18 & 1) == 0 )
      {
        v90 = *(_QWORD *)(v13 + result);
        if ( !v18 )
        {
          return result;
        }
        v19 = 0;
        LODWORD(Size) = 0;
        v20 = 0;
        if ( a5 >= 8 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 2;
          do
          {
            v21 = _mm_add_epi32(
                    v21,
                    _mm_unpacklo_epi64(
                      _mm_unpacklo_epi32(
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * v20 + 8)),
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 - 1) + 8))),
                      _mm_unpacklo_epi32(
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * v23 + 8)),
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 + 1) + 8)))));
            v22 = _mm_add_epi32(
                    v22,
                    _mm_unpacklo_epi64(
                      _mm_unpacklo_epi32(
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 + 2) + 8)),
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 + 3) + 8))),
                      _mm_unpacklo_epi32(
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 + 4) + 8)),
                        _mm_cvtsi32_si128(*(_DWORD *)(a2 + 16LL * (v23 + 5) + 8)))));
            v20 += 8;
            v23 += 8;
          }
          while ( v20 < (a5 & 0xFFFFFFF8) );
          v24 = _mm_add_epi32(v22, v21);
          v25 = _mm_add_epi32(v24, _mm_srli_si128(v24, 8));
          v19 = _mm_cvtsi128_si32(_mm_add_epi32(v25, _mm_srli_si128(v25, 4)));
          LODWORD(Size) = v19;
          v11 = v72;
        }
        if ( v20 < a5 )
        {
          v26 = (_DWORD *)(a2 + 16LL * v20 + 8);
          v27 = a5 - v20;
          do
          {
            v19 += *v26;
            v26 += 4;
            --v27;
          }
          while ( v27 );
          LODWORD(Size) = v19;
        }
        v28 = EtwpReserveTraceBuffer(v18, v19 + 32, (__int64)&v84, &v76, v11);
        v29 = v28;
        v30 = v72;
        if ( v28 )
        {
          v31 = (_DWORD *)v28;
          v32 = -1073676288;
          if ( (v72 & 0xC0000000) != 0x80000000 )
          {
            v32 = -1073610752;
          }
          *v31 = (unsigned __int8)v72 | v32;
          *(LARGE_INTEGER *)(v29 + 16) = v76;
          *(_WORD *)(v29 + 4) = v19 + 32;
          v33 = v71;
          *(_WORD *)(v29 + 6) = v71;
          *(_DWORD *)(v29 + 8) = a3[1].CurrentRunTime;
          *(_DWORD *)(v29 + 12) = a3[1].CycleTime;
          *(_DWORD *)(v29 + 24) = a3->SchedulerApc.SpareLong0;
          *(_DWORD *)(v29 + 28) = a3->UserTime;
          v93 = (void *)(v29 + 32);
          if ( v29 != -32 )
          {
            v34 = v19;
            v81 = v19;
            v77 = 0;
            v35 = (char *)(v29 + 32);
            v86 = (char *)(v29 + 32);
            for ( i = 0; ; ++i )
            {
              v77 = i;
              if ( i >= a5 )
              {
                v38 = 0;
                goto LABEL_24;
              }
              v37 = *(unsigned int *)(v9 + 16LL * i + 8);
              if ( (unsigned int)v37 > v34 )
              {
                break;
              }
              memmove(v35, *(const void **)(v9 + 16LL * i), (unsigned int)v37);
              v35 += v37;
              v86 = v35;
              v34 -= v37;
              v81 = v34;
              v9 = v87;
            }
            v38 = -1073741820;
LABEL_24:
            v78 = v38;
            v10 = v88;
            v39 = v89;
            if ( v38 )
            {
              memset_0(v93, 0, (unsigned int)Size);
              EtwpUpdateEventsLostCount(v18);
              if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
              {
                EtwpTraceLostSystemEvent(v71, (unsigned __int16 *)(v18 + 136), v72, v38);
              }
            }
            if ( (*(_DWORD *)(v18 + 12) & 0x80000) != 0
              && (!KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent || KdEventLoggingPresent) )
            {
              EtwpSendTraceEvent(v18, (__int64)&v84);
            }
            if ( *(_QWORD *)(v18 + 1568) )
            {
              v40 = *(unsigned int *)v84;
              if ( (_DWORD)v40 )
              {
                if ( (unsigned int)v85 >= 0x48 && (unsigned int)v85 < (unsigned __int64)(v40 - 4) )
                {
                  v64 = (int *)((unsigned int)v85 + (_QWORD)v84);
                  v65 = *v64;
                  v66 = *v64 & 0xFF000000;
                  if ( v66 == -1879048192 )
                  {
                    v67 = 15;
                    v68 = (unsigned __int16)v65;
                    if ( (unsigned __int16)v65 >= 8u )
                    {
LABEL_126:
                      v69 = (v68 + 7) & 0xFFFFFFF8;
                      if ( v69 < (unsigned int)v40
                        && v69 + (unsigned int)v85 <= (unsigned int)v40
                        && v67
                        && (unsigned int)KeIsTraceCallbackAllowed(a8) )
                      {
                        guard_dispatch_icall_no_overrides(v64);
                      }
                    }
                  }
                  else if ( v66 == -1073741824 )
                  {
                    v67 = BYTE2(v65);
                    switch ( BYTE2(v65) )
                    {
                      case 1:
                      case 2:
                        if ( (unsigned int)v85 < (unsigned __int64)(v40 - 8) )
                        {
                          v68 = *((unsigned __int16 *)v64 + 2);
                          if ( v68 >= 0x20 )
                          {
                            goto LABEL_126;
                          }
                        }
                        break;
                      case 3:
                      case 4:
                        if ( (unsigned int)v85 < (unsigned __int64)(v40 - 8) )
                        {
                          v68 = *((unsigned __int16 *)v64 + 2);
                          if ( v68 >= 0x18 )
                          {
                            goto LABEL_126;
                          }
                        }
                        break;
                      case 0xA:
                      case 0xB:
                      case 0x14:
                      case 0x15:
                        v68 = (unsigned __int16)v65;
                        if ( (unsigned __int16)v65 >= 0x30u )
                        {
                          goto LABEL_126;
                        }
                        break;
                      case 0xD:
                      case 0x12:
                      case 0x13:
                        v68 = (unsigned __int16)v65;
                        if ( (unsigned __int16)v65 >= 0x50u )
                        {
                          goto LABEL_126;
                        }
                        break;
                      case 0x10:
                      case 0x11:
                        if ( (unsigned int)v85 < (unsigned __int64)(v40 - 8) )
                        {
                          v68 = *((unsigned __int16 *)v64 + 2);
                          if ( v68 >= 0x10 )
                          {
                            goto LABEL_126;
                          }
                        }
                        break;
                      default:
                        break;
                    }
                  }
                }
              }
            }
            v42 = (signed __int64 *)*((_QWORD *)&v84 + 1);
            _m_prefetchw(*((const void **)&v84 + 1));
            v43 = *v42;
            while ( (v43 ^ (unsigned __int64)v84) < 0xF )
            {
              v44 = v43;
              v43 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v84 + 1), v43 + 1, v43);
              if ( v44 == v43 )
              {
                goto LABEL_36;
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v84 + 12));
LABEL_36:
            v45 = v71;
            if ( (*(_DWORD *)(v18 + 816) & 0x80u) != 0
              && ((*(char *)(*(_QWORD *)(v18 + 1048) + ((unsigned __int64)(v71 & 0x1FFF) >> 3)) >> (v71 & 7)) & 1) != 0 )
            {
              EtwpStackTraceDispatcher(v18, (unsigned int *)&v76, v39, v72);
              v45 = v71;
            }
            if ( (*(_DWORD *)(v18 + 820) & 2) != 0 )
            {
              for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v18 + 1284); j = (unsigned int)(j + 1) )
              {
                if ( *(_WORD *)(v18 + 2 * j + 1288) == v45 )
                {
                  EtwpContextRegisterTracingDispatcher(v18, (unsigned int *)&v76, v39, v72);
                  v45 = v71;
                  break;
                }
              }
            }
            if ( (*(_DWORD *)(v18 + 816) & 0x8000) != 0 )
            {
              for ( k = 0LL; (unsigned int)k < *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 8LL); k = (unsigned int)(k + 1) )
              {
                if ( *(_WORD *)(*(_QWORD *)(v18 + 1072) + 2 * k + 12) == v45 )
                {
                  v73 = 0;
                  v94 = 0LL;
                  UserData = 0LL;
                  v96 = 0LL;
                  v97 = 0LL;
                  v83 = 0LL;
                  v74 = 0;
                  v55 = KeGetCurrentThread();
                  if ( KeGetCurrentPrcb()->IdleThread == v55 )
                  {
                    break;
                  }
                  v46 = v72;
                  if ( (v72 & 0x1800) == 0 )
                  {
                    goto LABEL_40;
                  }
                  v56 = v39;
                  if ( !v39 )
                  {
                    v56 = v55;
                  }
                  CurrentStackPointer = KeGetCurrentStackPointer();
                  if ( KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v74, &v83, &v94) )
                  {
                    if ( v74 > 9 || (v58 = 929, !_bittest(&v58, v74)) )
                    {
                      v59 = (unsigned int)(24 * EtwpLastBranchStackSize);
                      v60 = 0;
                      v61 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
                      if ( !v61 || (v62 = (__int16 *)&v61[1], v61 == (PSLIST_ENTRY)-16LL) )
                      {
                        if ( KeGetCurrentStackPointer() - v83 <= (unsigned __int64)(v59 + 3632) )
                        {
                          break;
                        }
                        v63 = v59 + 15;
                        if ( v59 + 15 <= (unsigned __int64)(unsigned int)v59 )
                        {
                          v63 = 0xFFFFFFFFFFFFFF0LL;
                        }
                        v70 = alloca(v63 & 0xFFFFFFFFFFFFFFF0uLL);
                        v62 = &v71;
                        v60 = 1;
                      }
                      if ( (int)guard_dispatch_icall_no_overrides((unsigned int)v59) >= 0 && v73 )
                      {
                        UserData.Size = v56[1].CycleTime;
                        UserData.Reserved = v56[1].CurrentRunTime;
                        UserData.Ptr = v76.QuadPart;
                        LODWORD(v96) = *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 4LL);
                        v100.Ptr = (ULONGLONG)&UserData;
                        *(_QWORD *)&v100.Size = 24LL;
                        v101 = v62;
                        v102 = v73;
                        v103 = 0;
                        EtwpLogKernelEvent(
                          &v100,
                          *(_SLIST_ENTRY **)(v18 + 1360),
                          *(_DWORD *)v18,
                          2u,
                          3104,
                          v72 & 0xFFFFE600 | 2);
                      }
                      if ( !v60 )
                      {
                        RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, (PSLIST_ENTRY)v62 - 1);
                      }
                    }
                  }
                  break;
                }
              }
            }
            v46 = v72;
LABEL_40:
            if ( (*(_DWORD *)(v18 + 816) & 0x4000000) != 0 )
            {
              for ( m = 0LL; (unsigned int)m < *(_DWORD *)(*(_QWORD *)(v18 + 1080) + 24LL); m = (unsigned int)(m + 1) )
              {
                v53 = *(_QWORD **)(v18 + 1080);
                if ( *((_WORD *)v53 + m + 14) == v71 )
                {
                  v97 = 0LL;
                  HIDWORD(v98) = 0;
                  v54 = KeGetCurrentThread();
                  if ( KeGetCurrentPrcb()->IdleThread != v54 && (v46 & 0x1800) != 0 )
                  {
                    if ( !v39 )
                    {
                      v39 = v54;
                    }
                    UserData.Ptr = v18;
                    LODWORD(v98) = v46;
                    LODWORD(v96) = v39[1].CycleTime;
                    DWORD1(v96) = v39[1].CurrentRunTime;
                    *(LARGE_INTEGER *)&UserData.Size = v76;
                    *((_QWORD *)&v96 + 1) = v53[1];
                    guard_dispatch_icall_no_overrides(*v53);
                  }
                  break;
                }
              }
            }
LABEL_41:
            v41 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v10 + 704) + 8LL * v79);
LABEL_42:
            ExReleaseRundownProtectionCacheAwareEx(v41, 1u);
            return KeLeaveCriticalRegionThread();
          }
        }
        else
        {
          v33 = v71;
        }
        if ( v19 > 0xFFF8 )
        {
          v47 = -1073741675;
        }
        else
        {
          v47 = -1073741801;
          if ( v19 > *(_DWORD *)(v18 + 8) )
          {
            v47 = -2147483643;
          }
        }
        if ( EtwpEventTracingProvRegHandle )
        {
          if ( (v48 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 32), *(_DWORD *)(v48 + 96))
            && *(_BYTE *)(v48 + 100) != 1
            && (*(_BYTE *)(v48 + 112) & 0x40) != 0
            && (*(_QWORD *)(v48 + 120) & 0x40LL) == *(_QWORD *)(v48 + 120)
            || *(_WORD *)(EtwpEventTracingProvRegHandle + 102)
            && EtwpLevelKeywordEnabled(*(_QWORD *)(EtwpEventTracingProvRegHandle + 40) + 96LL, 2u, 64LL) )
          {
            v74 = v47;
            LOWORD(v73) = v33;
            UserData.Ptr = (ULONGLONG)&v73;
            *(_QWORD *)&UserData.Size = 2LL;
            *(_QWORD *)&v96 = &v74;
            *((_QWORD *)&v96 + 1) = 4LL;
            *(_QWORD *)&v97 = *(_QWORD *)(v18 + 144);
            *((_QWORD *)&v97 + 1) = *(unsigned __int16 *)(v18 + 136);
            v98 = &EtwpNull;
            v99 = 2LL;
            v49 = 1;
            if ( (v30 & 0x200) != 0 )
            {
              v49 = 5;
            }
            if ( (v30 & 0x600) != 0 )
            {
              v49 |= 8u;
            }
            EtwWriteEx(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT, 0LL, v49, 0LL, 0LL, 4u, &UserData);
          }
        }
        goto LABEL_41;
      }
      v41 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 704) + v13);
      goto LABEL_42;
    }
  }
  return KeLeaveCriticalRegionThread();
}
