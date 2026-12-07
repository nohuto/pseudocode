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
  __int64 v42; // r9
  unsigned __int8 v43; // r10
  unsigned int v44; // r11d
  signed __int64 *v45; // roff
  signed __int64 v46; // rax
  signed __int64 v47; // rtt
  __int16 v48; // r8
  unsigned int v49; // edx
  unsigned int v50; // r9d
  __int64 v51; // rcx
  ULONG v52; // r9d
  __int64 k; // rdx
  __int64 j; // rcx
  __int64 m; // r9
  __int64 *v56; // r8
  _KTHREAD *v57; // rcx
  _KTHREAD *v58; // rcx
  _KTHREAD *v59; // r15
  char *CurrentStackPointer; // rax
  int v61; // ecx
  __int64 v62; // rsi
  char v63; // r13
  PSLIST_ENTRY v64; // rax
  __int16 *v65; // r14
  __int64 v66; // rax
  __int64 v67; // rsi
  int v68; // r10d
  unsigned int v69; // eax
  int v70; // r8d
  unsigned int v71; // r11d
  unsigned int v72; // r11d
  void *v73; // rsp
  __int16 v74; // [rsp+40h] [rbp+0h] BYREF
  unsigned int v75; // [rsp+48h] [rbp+8h]
  int v76; // [rsp+50h] [rbp+10h] BYREF
  unsigned int v77; // [rsp+58h] [rbp+18h] BYREF
  size_t Size; // [rsp+60h] [rbp+20h]
  ULONGLONG v79; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v80; // [rsp+70h] [rbp+30h]
  int v81; // [rsp+74h] [rbp+34h]
  unsigned int v82; // [rsp+78h] [rbp+38h]
  unsigned int v83; // [rsp+80h] [rbp+40h]
  unsigned int v84; // [rsp+88h] [rbp+48h]
  unsigned int v85; // [rsp+90h] [rbp+50h]
  char *v86; // [rsp+98h] [rbp+58h] BYREF
  __int128 v87; // [rsp+A0h] [rbp+60h] BYREF
  __int64 v88; // [rsp+B0h] [rbp+70h]
  char *v89; // [rsp+B8h] [rbp+78h]
  __int64 v90; // [rsp+C0h] [rbp+80h]
  __int64 v91; // [rsp+C8h] [rbp+88h]
  _KTHREAD *v92; // [rsp+D0h] [rbp+90h]
  __int64 v93; // [rsp+D8h] [rbp+98h]
  __int64 v94; // [rsp+E0h] [rbp+A0h]
  LONG *p_LockNV; // [rsp+E8h] [rbp+A8h]
  void *v96; // [rsp+F0h] [rbp+B0h]
  unsigned __int64 v97; // [rsp+F8h] [rbp+B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+C0h] BYREF
  __int128 v99; // [rsp+110h] [rbp+D0h]
  __int128 v100; // [rsp+120h] [rbp+E0h]
  int *v101; // [rsp+130h] [rbp+F0h]
  __int64 v102; // [rsp+138h] [rbp+F8h]
  _QWORD v103[3]; // [rsp+140h] [rbp+100h] BYREF
  int v104; // [rsp+158h] [rbp+118h]
  int v105; // [rsp+15Ch] [rbp+11Ch]

  v82 = a4;
  v92 = a3;
  v9 = a2;
  v90 = a2;
  v10 = a1;
  v91 = a1;
  v94 = a1;
  p_LockNV = &a3->Header.LockNV;
  v85 = a4;
  v74 = a6;
  v11 = a7;
  v75 = a7;
  v83 = a7;
  v87 = 0LL;
  v88 = 0LL;
  v79 = 0LL;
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
        v93 = *(_QWORD *)(v13 + result);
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
          v11 = v75;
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
        v28 = EtwpReserveTraceBuffer(v18, v19 + 32, (__int64)&v87, (__int64 *)&v79, v11);
        v29 = v28;
        v30 = v75;
        if ( v28 )
        {
          v31 = (_DWORD *)v28;
          v32 = -1073676288;
          if ( (v75 & 0xC0000000) != 0x80000000 )
          {
            v32 = -1073610752;
          }
          *v31 = (unsigned __int8)v75 | v32;
          *(_QWORD *)(v29 + 16) = v79;
          *(_WORD *)(v29 + 4) = v19 + 32;
          v33 = v74;
          *(_WORD *)(v29 + 6) = v74;
          *(_DWORD *)(v29 + 8) = a3[1].CurrentRunTime;
          *(_DWORD *)(v29 + 12) = a3[1].CycleTime;
          *(_DWORD *)(v29 + 24) = a3->SchedulerApc.SpareLong0;
          *(_DWORD *)(v29 + 28) = a3->UserTime;
          v96 = (void *)(v29 + 32);
          if ( v29 != -32 )
          {
            v34 = v19;
            v84 = v19;
            v80 = 0;
            v35 = (char *)(v29 + 32);
            v89 = (char *)(v29 + 32);
            for ( i = 0; ; ++i )
            {
              v80 = i;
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
              v89 = v35;
              v34 -= v37;
              v84 = v34;
              v9 = v90;
            }
            v38 = -1073741820;
LABEL_24:
            v81 = v38;
            v10 = v91;
            v39 = v92;
            if ( v38 )
            {
              memset_0(v96, 0, (unsigned int)Size);
              EtwpUpdateEventsLostCount(v18);
              if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
              {
                EtwpTraceLostSystemEvent(v74, (unsigned __int16 *)(v18 + 136), v75, v38);
              }
            }
            if ( (*(_DWORD *)(v18 + 12) & 0x80000) != 0
              && (!KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent || KdEventLoggingPresent) )
            {
              EtwpSendTraceEvent(v18, (__int64)&v87);
            }
            if ( *(_QWORD *)(v18 + 1568) )
            {
              v40 = *(unsigned int *)v87;
              if ( (_DWORD)v40 )
              {
                if ( (unsigned int)v88 >= 0x48 && (unsigned int)v88 < (unsigned __int64)(v40 - 4) )
                {
                  v67 = (unsigned int)v88 + (_QWORD)v87;
                  v68 = *(_DWORD *)v67;
                  v69 = *(_DWORD *)v67 & 0xFF000000;
                  if ( v69 == -1879048192 )
                  {
                    v70 = 15;
                    v71 = (unsigned __int16)v68;
                    if ( (unsigned __int16)v68 >= 8u )
                    {
LABEL_126:
                      v72 = (v71 + 7) & 0xFFFFFFF8;
                      if ( v72 < (unsigned int)v40
                        && v72 + (unsigned int)v88 <= (unsigned int)v40
                        && v70
                        && (unsigned int)KeIsTraceCallbackAllowed(a8) )
                      {
                        guard_dispatch_icall_no_overrides(v67, v44, 0LL, v43, *(_QWORD *)(v42 + 8));
                      }
                    }
                  }
                  else if ( v69 == -1073741824 )
                  {
                    v70 = BYTE2(v68);
                    switch ( BYTE2(v68) )
                    {
                      case 1:
                      case 2:
                        if ( (unsigned int)v88 < (unsigned __int64)(v40 - 8) )
                        {
                          v71 = *(unsigned __int16 *)(v67 + 4);
                          if ( v71 >= 0x20 )
                          {
                            goto LABEL_126;
                          }
                        }
                        break;
                      case 3:
                      case 4:
                        if ( (unsigned int)v88 < (unsigned __int64)(v40 - 8) )
                        {
                          v71 = *(unsigned __int16 *)(v67 + 4);
                          if ( v71 >= 0x18 )
                          {
                            goto LABEL_126;
                          }
                        }
                        break;
                      case 0xA:
                      case 0xB:
                      case 0x14:
                      case 0x15:
                        v71 = (unsigned __int16)v68;
                        if ( (unsigned __int16)v68 >= 0x30u )
                        {
                          goto LABEL_126;
                        }
                        break;
                      case 0xD:
                      case 0x12:
                      case 0x13:
                        v71 = (unsigned __int16)v68;
                        if ( (unsigned __int16)v68 >= 0x50u )
                        {
                          goto LABEL_126;
                        }
                        break;
                      case 0x10:
                      case 0x11:
                        if ( (unsigned int)v88 < (unsigned __int64)(v40 - 8) )
                        {
                          v71 = *(unsigned __int16 *)(v67 + 4);
                          if ( v71 >= 0x10 )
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
            v45 = (signed __int64 *)*((_QWORD *)&v87 + 1);
            _m_prefetchw(*((const void **)&v87 + 1));
            v46 = *v45;
            while ( (v46 ^ (unsigned __int64)v87) < 0xF )
            {
              v47 = v46;
              v46 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v87 + 1), v46 + 1, v46);
              if ( v47 == v46 )
              {
                goto LABEL_36;
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v87 + 12));
LABEL_36:
            v48 = v74;
            if ( (*(_DWORD *)(v18 + 816) & 0x80u) != 0
              && ((*(char *)(*(_QWORD *)(v18 + 1048) + ((unsigned __int64)(v74 & 0x1FFF) >> 3)) >> (v74 & 7)) & 1) != 0 )
            {
              EtwpStackTraceDispatcher(v18, &v79, v39, v75);
              v48 = v74;
            }
            if ( (*(_DWORD *)(v18 + 820) & 2) != 0 )
            {
              for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v18 + 1284); j = (unsigned int)(j + 1) )
              {
                if ( *(_WORD *)(v18 + 2 * j + 1288) == v48 )
                {
                  EtwpContextRegisterTracingDispatcher(v18, (unsigned int *)&v79, v39, v75);
                  v48 = v74;
                  break;
                }
              }
            }
            if ( (*(_DWORD *)(v18 + 816) & 0x8000) != 0 )
            {
              for ( k = 0LL; (unsigned int)k < *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 8LL); k = (unsigned int)(k + 1) )
              {
                if ( *(_WORD *)(*(_QWORD *)(v18 + 1072) + 2 * k + 12) == v48 )
                {
                  v76 = 0;
                  v97 = 0LL;
                  UserData = 0LL;
                  v99 = 0LL;
                  v100 = 0LL;
                  v86 = 0LL;
                  v77 = 0;
                  v58 = KeGetCurrentThread();
                  if ( KeGetCurrentPrcb()->IdleThread == v58 )
                  {
                    break;
                  }
                  v49 = v75;
                  if ( (v75 & 0x1800) == 0 )
                  {
                    goto LABEL_40;
                  }
                  v59 = v39;
                  if ( !v39 )
                  {
                    v59 = v58;
                  }
                  CurrentStackPointer = KeGetCurrentStackPointer();
                  if ( KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v77, &v86, &v97) )
                  {
                    if ( v77 > 9 || (v61 = 929, !_bittest(&v61, v77)) )
                    {
                      v62 = (unsigned int)(24 * EtwpLastBranchStackSize);
                      v63 = 0;
                      v64 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
                      if ( !v64 || (v65 = (__int16 *)&v64[1], v64 == (PSLIST_ENTRY)-16LL) )
                      {
                        if ( KeGetCurrentStackPointer() - v86 <= (unsigned __int64)(v62 + 3632) )
                        {
                          break;
                        }
                        v66 = v62 + 15;
                        if ( v62 + 15 <= (unsigned __int64)(unsigned int)v62 )
                        {
                          v66 = 0xFFFFFFFFFFFFFF0LL;
                        }
                        v73 = alloca(v66 & 0xFFFFFFFFFFFFFFF0uLL);
                        v65 = &v74;
                        v63 = 1;
                      }
                      if ( (int)guard_dispatch_icall_no_overrides((unsigned int)v62, v65, &v76) >= 0 && v76 )
                      {
                        UserData.Size = v59[1].CycleTime;
                        UserData.Reserved = v59[1].CurrentRunTime;
                        UserData.Ptr = v79;
                        LODWORD(v99) = *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 4LL);
                        v103[0] = &UserData;
                        v103[1] = 24LL;
                        v103[2] = v65;
                        v104 = v76;
                        v105 = 0;
                        EtwpLogKernelEvent(
                          (unsigned int)v103,
                          *(_QWORD *)(v18 + 1360),
                          *(_DWORD *)v18,
                          2,
                          3104,
                          v75 & 0xFFFFE600 | 2);
                      }
                      if ( !v63 )
                      {
                        RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, (PSLIST_ENTRY)v65 - 1);
                      }
                    }
                  }
                  break;
                }
              }
            }
            v49 = v75;
LABEL_40:
            if ( (*(_DWORD *)(v18 + 816) & 0x4000000) != 0 )
            {
              for ( m = 0LL; (unsigned int)m < *(_DWORD *)(*(_QWORD *)(v18 + 1080) + 24LL); m = (unsigned int)(m + 1) )
              {
                v56 = *(__int64 **)(v18 + 1080);
                if ( *((_WORD *)v56 + m + 14) == v74 )
                {
                  v100 = 0LL;
                  HIDWORD(v101) = 0;
                  v57 = KeGetCurrentThread();
                  if ( KeGetCurrentPrcb()->IdleThread != v57 && (v49 & 0x1800) != 0 )
                  {
                    if ( !v39 )
                    {
                      v39 = v57;
                    }
                    UserData.Ptr = v18;
                    LODWORD(v101) = v49;
                    LODWORD(v99) = v39[1].CycleTime;
                    DWORD1(v99) = v39[1].CurrentRunTime;
                    *(_QWORD *)&UserData.Size = v79;
                    *((_QWORD *)&v99 + 1) = v56[1];
                    guard_dispatch_icall_no_overrides(*v56, &UserData);
                  }
                  break;
                }
              }
            }
LABEL_41:
            v41 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v10 + 704) + 8LL * v82);
LABEL_42:
            ExReleaseRundownProtectionCacheAwareEx(v41, 1u);
            return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          }
        }
        else
        {
          v33 = v74;
        }
        if ( v19 > 0xFFF8 )
        {
          v50 = -1073741675;
        }
        else
        {
          v50 = -1073741801;
          if ( v19 > *(_DWORD *)(v18 + 8) )
          {
            v50 = -2147483643;
          }
        }
        if ( EtwpEventTracingProvRegHandle )
        {
          if ( (v51 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 32), *(_DWORD *)(v51 + 96))
            && *(_BYTE *)(v51 + 100) != 1
            && (*(_BYTE *)(v51 + 112) & 0x40) != 0
            && (*(_QWORD *)(v51 + 120) & 0x40LL) == *(_QWORD *)(v51 + 120)
            || *(_WORD *)(EtwpEventTracingProvRegHandle + 102)
            && EtwpLevelKeywordEnabled(*(_QWORD *)(EtwpEventTracingProvRegHandle + 40) + 96LL, 2u, 64LL) )
          {
            v77 = v50;
            LOWORD(v76) = v33;
            UserData.Ptr = (ULONGLONG)&v76;
            *(_QWORD *)&UserData.Size = 2LL;
            *(_QWORD *)&v99 = &v77;
            *((_QWORD *)&v99 + 1) = 4LL;
            *(_QWORD *)&v100 = *(_QWORD *)(v18 + 144);
            *((_QWORD *)&v100 + 1) = *(unsigned __int16 *)(v18 + 136);
            v101 = &EtwpNull;
            v102 = 2LL;
            v52 = 1;
            if ( (v30 & 0x200) != 0 )
            {
              v52 = 5;
            }
            if ( (v30 & 0x600) != 0 )
            {
              v52 |= 8u;
            }
            EtwWriteEx(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT, 0LL, v52, 0LL, 0LL, 4u, &UserData);
          }
        }
        goto LABEL_41;
      }
      v41 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 704) + v13);
      goto LABEL_42;
    }
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
