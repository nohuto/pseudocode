/*
 * XREFs of RtlpLowFragHeapFlushCaches
 * Callers:
 *     RtlpFlushHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpGetReservedBlockSize
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     ZwProtectVirtualMemory
 */

char __fastcall RtlpLowFragHeapFlushCaches(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rdx
  unsigned int v4; // r12d
  _DWORD *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  int v8; // ebx
  struct _PEB *v9; // rax
  __int64 v10; // r12
  struct _PEB *v11; // rsi
  __int64 v12; // rbp
  unsigned __int64 v13; // rdx
  __int64 v14; // r14
  _BYTE *v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  _QWORD **v19; // rdi
  _QWORD *v20; // r14
  int v21; // r15d
  unsigned int v22; // ebp
  __int64 v23; // rbx
  unsigned int v24; // ecx
  _BYTE *v25; // rcx
  unsigned int i; // edx
  signed __int32 v27; // ebx
  int v28; // eax
  __int128 *v29; // rcx
  __int128 **v30; // r8
  unsigned int v31; // ebp
  unsigned int v32; // r9d
  unsigned int v33; // edx
  __int64 *v34; // rsi
  volatile signed __int32 *v35; // rbx
  signed __int32 v36; // eax
  unsigned int k; // r9d
  __int64 v38; // rcx
  __int128 *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rsi
  __int64 v42; // rbx
  __int64 v43; // rax
  unsigned __int16 ReservedBlockSize; // ax
  __int64 v45; // rcx
  ULONG HeapProtection; // eax
  int v47; // r8d
  signed __int64 v48; // rcx
  __int128 *v49; // rcx
  _QWORD *v50; // rdx
  signed __int32 v51; // eax
  unsigned __int16 *v52; // r8
  unsigned int j; // r9d
  __int64 v54; // rcx
  _QWORD **v55; // rdx
  __int128 *v56; // rcx
  _QWORD *v57; // rdx
  _QWORD *v58; // rax
  unsigned int v59; // edx
  __int64 v61; // [rsp+30h] [rbp-68h]
  signed __int64 v62; // [rsp+38h] [rbp-60h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-58h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v65; // [rsp+A0h] [rbp+8h]
  __int64 v66; // [rsp+A0h] [rbp+8h]
  unsigned int v67; // [rsp+A8h] [rbp+10h]
  ULONG OldProtection; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v69; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  v61 = 0LL;
  v3 = 0LL;
  v67 = 0;
  v69 = 0LL;
  do
  {
    v4 = 0;
    if ( (*(_BYTE *)(a1 + 4 * v3 + 679) & 1) == 0 || (*(_BYTE *)(a1 + 672) & 1) != 0 )
    {
      v65 = 1;
    }
    else
    {
      v65 = RtlpAffinityState[0];
      if ( !LODWORD(RtlpAffinityState[0]) )
      {
        goto LABEL_10;
      }
    }
    do
    {
      if ( v4 )
      {
        v5 = (_DWORD *)(*(_QWORD *)(a1 + 8 * v3 + 2224) + 192LL * v4 - 192);
      }
      else
      {
        v5 = *(_DWORD **)(a1 + 8 * v3 + 1192);
      }
      if ( v5 && v5[41] == 1 )
      {
        v16 = RtlpLocalInfoAllocFromCache((__int64)v5, v4);
        v17 = v16;
        if ( v16 )
        {
          *(_DWORD *)(*(_QWORD *)v5 + 36LL) = 0;
          v18 = *(_QWORD *)(a1 + 24);
          if ( (unsigned __int16)v18 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v16 + 8) ^ (v16 >> 4))
            || (v19 = *(_QWORD ***)(v16
                                  - ((unsigned __int64)((unsigned int)v18 ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(v16 + 8) ^ (unsigned int)(v16 >> 4)) >> 12))) == 0LL )
          {
            RtlpLogHeapFailure(3, v18, v16, 0LL, 0LL, 0LL);
          }
          else
          {
            _m_prefetchw(v19);
            v20 = v19[1];
            v21 = 0;
            v22 = (unsigned __int16)(*(_DWORD *)(v16 + 12) >> 8);
            v23 = *(_QWORD *)(**v19 + 24LL);
            v24 = (unsigned int)v20 ^ RtlpLFHKey ^ *((_DWORD *)v20 + 6) ^ v23;
            if ( (_QWORD *)((char *)v20 + v22 * HIWORD(v24) + (unsigned __int16)v24) == (_QWORD *)v16 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                v25 = (char *)NtCurrentPeb()->SharedData + 550;
              }
              else
              {
                v25 = (_BYTE *)(&SharedUserData + 896);
              }
              if ( *v25 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
              {
                RtlpLogHeapFreeEvent(*(_QWORD *)(v23 + 24), v17 + 16, 2);
              }
              for ( i = 0; ; ++i )
              {
                if ( i > (SharedUserData.UnparkedProcessorCount > 1u ? 0x64 : 0) )
                {
                  LOWORD(v27) = -1;
                  v28 = -1;
                  goto LABEL_43;
                }
                v27 = *((_DWORD *)v19 + 8);
                if ( v27 >= 0
                  && _InterlockedCompareExchange((volatile signed __int32 *)v19 + 8, v27 | 0x80000000, v27) == v27 )
                {
                  break;
                }
              }
              v28 = v27;
LABEL_43:
              *(_BYTE *)(v17 + 15) = 0x80;
              v29 = (__int128 *)(v19 + 2);
              if ( v28 == -1 )
              {
                RtlpInterlockedPushEntrySList(v29, (_QWORD *)(v17 + 16));
              }
              else
              {
                _bittestandreset((signed __int32 *)v20[5], v22);
                if ( *(_WORD *)v29 )
                {
                  LOBYTE(v58) = RtlpInterlockedFlushSList(v29);
                  while ( v58 )
                  {
                    v59 = *((_DWORD *)v58 - 1);
                    ++v21;
                    v58 = (_QWORD *)*v58;
                    v22 = (unsigned __int16)(v59 >> 8);
                    _bittestandreset((signed __int32 *)v20[5], v22);
                  }
                }
                v30 = (__int128 **)*v19;
                v31 = v22 << 16;
                if ( ((unsigned __int16)v31 | (unsigned __int16)(v21 + v27 + 1)) != *((_WORD *)v19 + 20)
                  || (v32 = *((_DWORD *)v30 + 42), v33 = *((_DWORD *)*v30 + 8), *((_DWORD *)v30 + 41) == 1)
                  && v33 >= v32
                  && v33 - v32 < *((_DWORD *)*v30 + 9) )
                {
                  *((_DWORD *)v19 + 8) = v31 | (v21 + (unsigned __int16)v27 + 1);
                  if ( (*((_DWORD *)v19 + 11) & 2) == 0 && RtlpIsSubSegmentReuseable((__int64)v30, (__int64)v19) )
                  {
                    while ( 1 )
                    {
                      v51 = *((_DWORD *)v19 + 11);
                      if ( !v51 || (v51 & 2) != 0 )
                      {
                        break;
                      }
                      if ( v51 == _InterlockedCompareExchange((volatile signed __int32 *)v19 + 11, v51 | 2, v51) )
                      {
                        v52 = (unsigned __int16 *)*v19;
                        for ( j = 0; ; ++j )
                        {
                          if ( j >= 0x10 )
                          {
                            v49 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v19 + 24LL)
                                                         + 8LL * *((unsigned __int16 *)*v19 + 86)
                                                         + 1192)
                                             + 144LL);
                            goto LABEL_71;
                          }
                          v54 = ((_BYTE)j + (unsigned __int8)v52[87]) & 0xF;
                          v55 = *(_QWORD ***)&v52[4 * v54 + 8];
                          if ( v55 )
                          {
                            if ( (*((_DWORD *)v55 + 11) & 1) == 0
                              && v55 == (_QWORD **)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)&v52[4 * v54 + 8],
                                                     (signed __int64)v19,
                                                     (signed __int64)v55) )
                            {
                              _m_prefetchw((char *)v55 + 44);
                              if ( _InterlockedAnd((volatile signed __int32 *)v55 + 11, 0xFFFFFFFD) != 2 )
                              {
                                goto LABEL_41;
                              }
                              v49 = (__int128 *)**v55;
                              *v55 = 0LL;
                              v50 = v55 + 6;
                              goto LABEL_72;
                            }
                          }
                          else if ( !_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)&v52[4 * v54 + 8],
                                       (signed __int64)v19,
                                       0LL) )
                          {
                            goto LABEL_41;
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v34 = *v19;
                  v35 = (volatile signed __int32 *)_InterlockedExchange64(*v19 + 1, 0LL);
                  if ( v35 )
                  {
                    _m_prefetchw((const void *)(v35 + 11));
                    if ( _InterlockedAnd(v35 + 11, 0xFFFFFFF9) == 6 )
                    {
                      v56 = **(__int128 ***)v35;
                      *(_QWORD *)v35 = 0LL;
LABEL_89:
                      v57 = v35 + 12;
LABEL_90:
                      RtlpInterlockedPushEntrySList(v56, v57);
                    }
                    else if ( RtlpIsSubSegmentReuseable((__int64)v34, (__int64)v35) )
                    {
                      while ( 1 )
                      {
                        v36 = *((_DWORD *)v35 + 11);
                        if ( !v36 || (v36 & 2) != 0 )
                        {
                          break;
                        }
                        if ( v36 == _InterlockedCompareExchange(v35 + 11, v36 | 2, v36) )
                        {
                          v30 = *(__int128 ***)v35;
                          for ( k = 0; ; ++k )
                          {
                            if ( k >= 0x10 )
                            {
                              v56 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v35 + 24LL)
                                                           + 8LL * *(unsigned __int16 *)(*(_QWORD *)v35 + 172LL)
                                                           + 1192)
                                               + 144LL);
                              goto LABEL_89;
                            }
                            v38 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v30 + 87)) & 0xF;
                            v39 = v30[v38 + 2];
                            if ( v39 )
                            {
                              if ( (*((_DWORD *)v39 + 11) & 1) == 0
                                && v39 == (__int128 *)_InterlockedCompareExchange64(
                                                        (volatile signed __int64 *)&v30[v38 + 2],
                                                        (signed __int64)v35,
                                                        (signed __int64)v39) )
                              {
                                _m_prefetchw((char *)v39 + 44);
                                if ( _InterlockedAnd((volatile signed __int32 *)v39 + 11, 0xFFFFFFFD) != 2 )
                                {
                                  goto LABEL_65;
                                }
                                v56 = **(__int128 ***)v39;
                                *(_QWORD *)v39 = 0LL;
                                v57 = v39 + 3;
                                goto LABEL_90;
                              }
                            }
                            else if ( !_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)&v30[v38 + 2],
                                         (signed __int64)v35,
                                         0LL) )
                            {
                              goto LABEL_65;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_65:
                  v40 = *v34;
                  v41 = (__int64)*v19;
                  v42 = *(_QWORD *)(v40 + 24);
                  if ( (*((_BYTE *)v19 + 38) & 3) != 0 )
                  {
                    v43 = (__int64)v19[1] + 4151;
                    OldProtection = 0;
                    BaseAddress = (PVOID)(v43 & 0xFFFFFFFFFFFFF000uLL);
                    ReservedBlockSize = RtlpGetReservedBlockSize((__int64)v19);
                    v45 = *(_QWORD *)(v42 + 24);
                    RegionSize = 16 * ReservedBlockSize * (unsigned __int64)*((unsigned __int16 *)v19 + 20);
                    HeapProtection = RtlpGetHeapProtection(v45, 1);
                    ZwProtectVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &BaseAddress,
                      &RegionSize,
                      HeapProtection,
                      &OldProtection);
                  }
                  *((_DWORD *)v19[1] + 5) = 0;
                  RtlpFreeUserBlock(v42, (__int64)v19[1], (ULONG)v30);
                  v47 = -*((unsigned __int16 *)v19 + 20);
                  _m_prefetchw((const void *)(v41 + 160));
                  do
                  {
                    v48 = *(_QWORD *)(v41 + 160);
                    LODWORD(v62) = v48 + v47;
                    HIDWORD(v62) = HIDWORD(v48) - 1;
                  }
                  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v41 + 160), v62, v48) != v48 );
                  v19[1] = 0LL;
                  _InterlockedAdd((volatile signed __int32 *)(v42 + 60), 1u);
                  *((_DWORD *)v19 + 8) = 0;
                  _m_prefetchw((char *)v19 + 44);
                  if ( _InterlockedAnd((volatile signed __int32 *)v19 + 11, 0xFFFFFFFE) == 1 )
                  {
                    v49 = (__int128 *)**v19;
                    *v19 = 0LL;
LABEL_71:
                    v50 = v19 + 6;
LABEL_72:
                    RtlpInterlockedPushEntrySList(v49, v50);
                  }
                }
              }
            }
            else
            {
              RtlpLogHeapFailure(3, *(_QWORD *)(v23 + 24), v16, 0LL, 0LL, 0LL);
            }
          }
        }
LABEL_41:
        v3 = v69;
      }
      ++v4;
    }
    while ( v4 < v65 );
    v2 = v67;
LABEL_10:
    ++v2;
    ++v3;
    v67 = v2;
    v69 = v3;
  }
  while ( v2 < 0x81 );
  v6 = 12LL;
  v7 = a1 + 96;
  v66 = 12LL;
  do
  {
    v8 = 0;
    LOBYTE(v9) = RtlpInterlockedFlushSList((__int128 *)v7);
    v10 = v61;
    v11 = v9;
    if ( v9 )
    {
      do
      {
        v12 = (__int64)v11;
        v11 = *(struct _PEB **)&v11->InheritedAddressSpace;
        v13 = 1LL << *(_BYTE *)(v12 + 16);
        if ( v13 > 0xF0000 )
        {
          v13 = 983040LL;
        }
        v14 = v13 + *(unsigned __int16 *)(v12 + 18);
        v10 += v14;
        RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), (_BYTE *)v12);
        ++v8;
        LODWORD(v9) = RtlGetCurrentServiceSessionId();
        if ( (_DWORD)v9 )
        {
          v9 = NtCurrentPeb();
          v15 = (char *)v9->SharedData + 550;
        }
        else
        {
          v15 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v15 )
        {
          v9 = NtCurrentPeb();
          if ( (v9->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), v12, v14, 0LL);
            LOBYTE(v9) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), v12, v14, 0LL);
          }
        }
      }
      while ( v11 );
      v6 = v66;
      v61 = v10;
      if ( v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v7 + 16), -v8);
      }
    }
    v7 += 48LL;
    v66 = --v6;
  }
  while ( v6 );
  if ( v10 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -v10);
  }
  return (char)v9;
}
