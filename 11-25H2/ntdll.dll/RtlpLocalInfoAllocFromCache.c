/*
 * XREFs of RtlpLocalInfoAllocFromCache
 * Callers:
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     InterlockedPushListSList
 *     RtlGetCurrentServiceSessionId
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpSetSegmentInfo
 */

unsigned __int64 __fastcall RtlpLocalInfoAllocFromCache(__int64 a1, char a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  int v4; // r15d
  __int64 v5; // rbp
  unsigned int v6; // r9d
  unsigned int i; // r8d
  signed __int32 v8; // edx
  unsigned __int64 v9; // r8
  __int64 v10; // r15
  _SLIST_ENTRY **v11; // r12
  _SLIST_ENTRY *v12; // rdi
  __int64 v13; // rbx
  volatile signed __int64 *v14; // rbp
  _SLIST_ENTRY **v15; // rsi
  unsigned int Next_low; // r14d
  _SLIST_ENTRY *v17; // rdx
  _SLIST_HEADER *v18; // rsi
  PSLIST_ENTRY v19; // rax
  __int64 *v20; // rbx
  _QWORD *p_Next; // r14
  __int64 v22; // rcx
  int v23; // r14d
  signed __int64 v24; // rbx
  _SLIST_ENTRY *v25; // r15
  _SLIST_HEADER *v26; // rbp
  PSLIST_ENTRY v27; // rsi
  signed __int32 v28; // eax
  _SLIST_ENTRY *v29; // r8
  _DWORD *v30; // rcx
  _BYTE *v31; // rcx
  char v32; // dl
  _DWORD *v33; // rcx
  _BYTE *v34; // rcx
  _DWORD *v35; // rcx
  _BYTE *v36; // rcx
  signed __int32 v37; // eax
  __int128 **v38; // r9
  unsigned int j; // r8d
  __int64 v40; // rax
  signed __int64 v41; // rdx
  __int128 **v42; // rcx
  char v43; // r9
  _DWORD *SharedData; // rcx
  _BYTE *v45; // rcx
  _DWORD *v46; // rcx
  _BYTE *v47; // rcx
  __int64 v48; // rax
  __int128 *Next; // rcx
  __int64 v51; // r14
  struct _TEB *v52; // r9
  __int64 v53; // r11
  unsigned __int64 v54; // r10
  char v55; // cl
  unsigned __int64 v56; // r8
  int v57; // r11d
  __int64 v58; // rdi
  _QWORD *v59; // r9
  unsigned int v60; // r11d
  __int64 v63; // rax
  int v66; // r9d
  unsigned int v67; // ebp
  _QWORD *v68; // rsi
  unsigned __int64 v69; // rax
  signed __int64 v70; // r8
  unsigned __int64 v71; // rtt
  _QWORD *v72; // rax
  __int128 *v73; // rcx
  __int64 v74; // rdi
  char *v75; // rcx
  __int64 v76; // rax
  signed __int32 v77; // eax
  __int128 **v78; // r9
  unsigned int k; // r8d
  __int64 v80; // rax
  __int128 *v81; // rdx
  __int128 **v82; // rcx
  __int128 *v83; // rcx
  _SLIST_ENTRY *v84; // rdx
  __int128 *v85; // rcx
  __int128 *v86; // rcx

  v2 = a1;
LABEL_2:
  while ( 2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
    {
      v4 = 0;
      v5 = *(_QWORD *)(*(_QWORD *)v2 + 24LL);
      if ( (HIWORD(*(_DWORD *)(v3 + 32)) & 0x8000u) != 0 )
      {
        v4 = 1;
        v74 = v5 + 4LL * *(unsigned __int16 *)(v2 + 172);
        if ( (*(_BYTE *)(v74 + 679) & 1) == 0
          && (int)RtlpAffinitizeSegmentInfoForBucket(*(_QWORD *)(*(_QWORD *)v2 + 24LL), *(unsigned __int8 *)(v74 + 678)) >= 0 )
        {
          *(_BYTE *)(v74 + 679) |= 1u;
          v75 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 550
              : (_BYTE *)(&SharedUserData + 896);
          if ( *v75 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v5 + 24), *(unsigned __int8 *)(v74 + 678));
          }
        }
      }
      v6 = 0;
      if ( SharedUserData.UnparkedProcessorCount > 1u )
      {
        v6 = 100;
      }
      for ( i = 0; ; ++i )
      {
        if ( i > v6 )
        {
          goto LABEL_10;
        }
        v8 = *(_DWORD *)(v3 + 32);
        if ( (v8 & 0x80000000) == 0 )
        {
          if ( !(_WORD)v8 )
          {
            goto LABEL_10;
          }
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 32), v8 | 0x80000000, v8) == v8 )
          {
            break;
          }
        }
      }
      if ( v8 == -1 )
      {
        goto LABEL_10;
      }
      v51 = *(_QWORD *)(v3 + 8);
      if ( !v51 || *(_QWORD *)v3 != v2 || !(_WORD)v8 )
      {
        *(_DWORD *)(v3 + 32) = v8;
        goto LABEL_10;
      }
      v52 = NtCurrentTeb();
      v53 = BYTE2(v52->HeapData);
      v54 = (unsigned __int8)RtlpSearchWidth[*(unsigned __int16 *)(v2 + 172)];
      if ( (_BYTE)v53 == HIBYTE(v52->HeapData) )
      {
        v69 = qword_1801D2F80;
        do
        {
          v70 = ((((v69 ^ (v69 >> 12)) << 25) ^ v69 ^ (v69 >> 12)) >> 27) ^ ((v69 ^ (v69 >> 12)) << 25) ^ v69 ^ (v69 >> 12);
          v71 = v69;
          v69 = _InterlockedCompareExchange64(&qword_1801D2F80, v70, v69);
        }
        while ( v71 != v69 );
        v55 = 29 * v70;
        HIBYTE(v52->HeapData) = 29 * v70;
      }
      else
      {
        v55 = BYTE2(v52->HeapData);
      }
      BYTE2(v52->HeapData) = v55 + 1;
      v56 = *(_QWORD *)(v51 + 32);
      v57 = RtlpLowFragHeapRandomData[v53];
      v58 = *(_QWORD *)(v51 + 40);
      if ( v56 >= 0x40 )
      {
        v68 = (_QWORD *)(v58 + 8 * ((v56 - 1) >> 6));
        v59 = (_QWORD *)(v58 + 8 * ((unsigned __int64)(unsigned int)SHIWORD(v8) >> 6));
        do
        {
          if ( *v59 != -1LL )
          {
            break;
          }
          v72 = v59++;
          if ( v72 == v68 )
          {
            v59 = *(_QWORD **)(v51 + 40);
          }
        }
        while ( v59 != (_QWORD *)(v58 + 8 * ((unsigned __int64)(unsigned int)SHIWORD(v8) >> 6)) );
        if ( v59 == v68 && (v56 & 0x3F) != 0 && (*(_QWORD *)(v51 + 32) & 0x3FuLL) < v54 )
        {
          LODWORD(v54) = v56 & 0x3F;
        }
      }
      else
      {
        v59 = *(_QWORD **)(v51 + 40);
        if ( v56 >= v54 )
        {
          LODWORD(v56) = v54;
        }
        LODWORD(v54) = v56;
      }
      v60 = (unsigned int)(v54 * v57) >> 8;
      if ( (unsigned int)v54 >= 0x40 )
      {
        v63 = -1LL;
      }
      else
      {
        _RAX = ~*v59;
        __asm { tzcnt   r8, rax }
        LOBYTE(v60) = _R8 + v60;
        v63 = ((1LL << v54) - 1) << _R8;
      }
      _RAX = ~__ROR8__(*v59 | ~v63, v60);
      __asm { tzcnt   rcx, rax }
      LODWORD(_RCX) = ((_BYTE)v60 + (_BYTE)_RCX) & 0x3F;
      *v59 |= 1LL << _RCX;
      v66 = _RCX + ((unsigned int)(((__int64)v59 - *(_QWORD *)(v51 + 40)) >> 3) << 6);
      *(_DWORD *)(v3 + 32) = (v66 << 16) | ((unsigned __int16)v8 - 1);
      v67 = RtlpLFHKey ^ v51 ^ *(_DWORD *)(v51 + 24) ^ v5;
      v9 = v51 + v66 * HIWORD(v67) + (unsigned __int16)v67;
      if ( (*(_BYTE *)(v9 + 15) & 0x3F) != 0 )
      {
        RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 24LL) + 24LL), v9, 0LL, 0LL, 0LL);
LABEL_10:
        v9 = 0LL;
      }
      if ( v4 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
      {
        _InterlockedCompareExchange(
          (_DWORD *)RtlpAffinityState + 1,
          2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
          SHIDWORD(RtlpAffinityState[0]));
      }
      if ( v9 )
      {
        return v9;
      }
    }
    v10 = *(_QWORD *)v2;
    v11 = (_SLIST_ENTRY **)(v2 + 16);
LABEL_14:
    v12 = 0LL;
    while ( 2 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = v11;
      Next_low = 0;
      do
      {
        v17 = *v15;
        if ( *v15 && LOWORD(v17[2].Next) > Next_low )
        {
          if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
            || (v48 = *(unsigned __int16 *)(v2 + 172), (unsigned int)v48 > 0x70)
            || *(_DWORD *)(v2 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v48]
            || (v43 = 1, (unsigned int)(*((_WORD *)&v17[2].Next + 4) >> 2) <= LOWORD(v17[2].Next)) )
          {
            v43 = 0;
          }
          SharedData = NtCurrentPeb()->SharedData;
          if ( SharedData && *SharedData )
          {
            v45 = (char *)NtCurrentPeb()->SharedData + 560;
          }
          else
          {
            v45 = (_BYTE *)(&SharedUserData + 906);
          }
          if ( !*v45 )
          {
            v46 = NtCurrentPeb()->SharedData;
            if ( v46 && *v46 )
            {
              v47 = (char *)NtCurrentPeb()->SharedData + 550;
            }
            else
            {
              v47 = (_BYTE *)(&SharedUserData + 896);
            }
            if ( !*v47 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
            {
              if ( v43 )
              {
                goto LABEL_18;
              }
LABEL_68:
              v12 = *v15;
              v14 = (volatile signed __int64 *)(v2 + 8 * v13 + 16);
              Next_low = LOWORD(v17[2].Next);
              goto LABEL_18;
            }
          }
          if ( !v43 )
          {
            goto LABEL_68;
          }
          RtlpLogHeapReuseThresholdActivate(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 24LL) + 24LL),
            *((_QWORD *)&v17->Next + 1),
            *(unsigned __int16 *)(v2 + 172));
        }
LABEL_18:
        v13 = (unsigned int)(v13 + 1);
        ++v15;
      }
      while ( (unsigned int)v13 < 0x10 );
      v11 = (_SLIST_ENTRY **)(v2 + 16);
      if ( v14 )
      {
        v18 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 8LL * *(unsigned __int16 *)(v2 + 172) + 1192) + 144LL);
        while ( 1 )
        {
          v19 = RtlpInterlockedPopEntrySList(v18);
          v20 = (__int64 *)v19;
          p_Next = &v19->Next;
          if ( !v19 )
          {
            break;
          }
          v20 = (__int64 *)&v19[-3];
          if ( (*((_DWORD *)&v19[-1].Next + 3) & 1) != 0 )
          {
            if ( !(unsigned int)RtlpSetSegmentInfo(v20, v2) )
            {
              RtlpInterlockedPushEntrySList((__int128 *)v18, p_Next);
              v20 = 0LL;
            }
            break;
          }
          _m_prefetchw((char *)v20 + 44);
          if ( _InterlockedAnd((volatile signed __int32 *)v20 + 11, 0xFFFFFFFD) == 2 )
          {
            v73 = *(__int128 **)*v20;
            *v20 = 0LL;
            RtlpInterlockedPushEntrySList(v73, v19);
          }
        }
        if ( v12 != (_SLIST_ENTRY *)_InterlockedCompareExchange64(v14, (signed __int64)v20, (signed __int64)v12) )
        {
          if ( v20 )
          {
            RtlpInterlockedPushEntrySList((__int128 *)v18, v20 + 6);
          }
          continue;
        }
        if ( !v20 )
        {
          *(_WORD *)(v2 + 174) = (unsigned __int8)(((__int64)v14 - v2 - 16) >> 3);
        }
        if ( v12 )
        {
          _m_prefetchw((char *)&v12[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v12[2].Next + 3, 0xFFFFFFFD) != 2 )
          {
            goto LABEL_31;
          }
          Next = (__int128 *)v12->Next->Next;
          v12->Next = 0LL;
          RtlpInterlockedPushEntrySList(Next, &v12[3].Next);
          goto LABEL_14;
        }
      }
      else
      {
        v12 = 0LL;
      }
      break;
    }
    v22 = *(_QWORD *)(v10 + 24);
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    v26 = (_SLIST_HEADER *)(*(_QWORD *)(v22 + 8LL * *(unsigned __int16 *)(v2 + 172) + 1192) + 144LL);
    v27 = RtlpInterlockedPopEntrySList(v26);
    if ( !v27 )
    {
      goto LABEL_30;
    }
    while ( 2 )
    {
      v12 = v27 - 3;
      if ( (*((_DWORD *)&v27[-1].Next + 3) & 1) == 0 )
      {
        _m_prefetchw((char *)&v12[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v12[2].Next + 3, 0xFFFFFFFD) != 2 )
        {
          goto LABEL_177;
        }
LABEL_183:
        v86 = (__int128 *)v12->Next->Next;
        v12->Next = 0LL;
        RtlpInterlockedPushEntrySList(v86, v27);
        goto LABEL_177;
      }
      if ( !(unsigned int)RtlpSetSegmentInfo((__int64 *)&v27[-3], v2) )
      {
        v27->Next = (_SLIST_ENTRY *)v24;
        v24 = (signed __int64)v27;
        if ( !v23 )
        {
          v25 = v27;
        }
        ++v23;
LABEL_177:
        v12 = 0LL;
        v27 = RtlpInterlockedPopEntrySList(v26);
        if ( !v27 )
        {
          goto LABEL_159;
        }
        continue;
      }
      break;
    }
    _m_prefetchw((char *)&v12[2].Next + 12);
    if ( _InterlockedAnd((volatile signed __int32 *)&v12[2].Next + 3, 0xFFFFFFFD) == 2 )
    {
      goto LABEL_183;
    }
    if ( !RtlpIsSubSegmentReuseable(v2, (__int64)&v27[-3]) )
    {
      goto LABEL_177;
    }
LABEL_159:
    if ( v23 )
    {
      InterlockedPushListSList(v26, v24, v25, v23);
    }
LABEL_30:
    if ( v12 )
    {
LABEL_31:
      *((_BYTE *)&v12[2].Next + 11) = a2;
      v2 = a1;
      do
      {
        v28 = *((_DWORD *)&v12[2].Next + 3);
        if ( !v28 || (v28 & 6) != 0 )
        {
          goto LABEL_2;
        }
      }
      while ( v28 != _InterlockedCompareExchange((volatile signed __int32 *)&v12[2].Next + 3, v28 | 6, v28) );
      v29 = v12->Next;
      if ( v12->Next == (_SLIST_ENTRY *)a1 )
      {
        v30 = NtCurrentPeb()->SharedData;
        if ( v30 && *v30 )
        {
          v31 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v31 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v31 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentActivate(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL),
            *((_QWORD *)&v12->Next + 1));
        }
        v12 = (_SLIST_ENTRY *)_InterlockedExchange64((volatile __int64 *)(a1 + 8), (__int64)v12);
        if ( v12 )
        {
          _m_prefetchw((char *)&v12[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v12[2].Next + 3, 0xFFFFFFF9) == 6 )
          {
            goto LABEL_163;
          }
          if ( LOWORD(v12[2].Next) )
          {
            if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
              || (v76 = *(unsigned __int16 *)(a1 + 172), (unsigned int)v76 > 0x70)
              || *(_DWORD *)(a1 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v76]
              || (v32 = 1, (unsigned int)(*((_WORD *)&v12[2].Next + 4) >> 2) <= LOWORD(v12[2].Next)) )
            {
              v32 = 0;
            }
            v33 = NtCurrentPeb()->SharedData;
            if ( v33 && *v33 )
            {
              v34 = (char *)NtCurrentPeb()->SharedData + 560;
            }
            else
            {
              v34 = (_BYTE *)(&SharedUserData + 906);
            }
            if ( *v34
              || ((v35 = NtCurrentPeb()->SharedData) == 0LL || !*v35
                ? (v36 = (_BYTE *)(&SharedUserData + 896))
                : (v36 = (char *)NtCurrentPeb()->SharedData + 550),
                  *v36 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
            {
              if ( !v32 )
              {
                goto LABEL_51;
              }
              RtlpLogHeapReuseThresholdActivate(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL),
                *((_QWORD *)&v12->Next + 1),
                *(unsigned __int16 *)(a1 + 172));
            }
            else if ( !v32 )
            {
LABEL_51:
              while ( 1 )
              {
                v37 = *((_DWORD *)&v12[2].Next + 3);
                if ( !v37 || (v37 & 2) != 0 )
                {
                  break;
                }
                if ( v37 == _InterlockedCompareExchange((volatile signed __int32 *)&v12[2].Next + 3, v37 | 2, v37) )
                {
                  v38 = (__int128 **)v12->Next;
                  for ( j = 0; j < 0x10; ++j )
                  {
                    v40 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v38 + 87)) & 0xF;
                    v41 = (signed __int64)v38[v40 + 2];
                    v42 = &v38[v40];
                    if ( v41 )
                    {
                      if ( (*(_DWORD *)(v41 + 44) & 1) == 0
                        && v41 == _InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v42 + 2,
                                    (signed __int64)v12,
                                    v41) )
                      {
                        _m_prefetchw((const void *)(v41 + 44));
                        if ( _InterlockedAnd((volatile signed __int32 *)(v41 + 44), 0xFFFFFFFD) == 2 )
                        {
                          v83 = **(__int128 ***)v41;
                          *(_QWORD *)v41 = 0LL;
                          RtlpInterlockedPushEntrySList(v83, (_QWORD *)(v41 + 48));
                        }
                        goto LABEL_2;
                      }
                    }
                    else if ( !_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)v42 + 2,
                                 (signed __int64)v12,
                                 0LL) )
                    {
                      goto LABEL_2;
                    }
                  }
                  goto LABEL_158;
                }
              }
            }
          }
        }
        continue;
      }
      _m_prefetchw((char *)&v12[2].Next + 12);
      if ( _InterlockedAnd((volatile signed __int32 *)&v12[2].Next + 3, 0xFFFFFFF9) == 6 )
      {
LABEL_163:
        v84 = v12 + 3;
        v85 = (__int128 *)v12->Next->Next;
        v12->Next = 0LL;
        goto LABEL_164;
      }
      if ( !RtlpIsSubSegmentReuseable((__int64)v29, (__int64)v12) )
      {
        continue;
      }
      do
      {
        v77 = *((_DWORD *)&v12[2].Next + 3);
        if ( !v77 || (v77 & 2) != 0 )
        {
          goto LABEL_2;
        }
      }
      while ( v77 != _InterlockedCompareExchange((volatile signed __int32 *)&v12[2].Next + 3, v77 | 2, v77) );
      v78 = (__int128 **)v12->Next;
      for ( k = 0; ; ++k )
      {
        if ( k >= 0x10 )
        {
LABEL_158:
          RtlpInterlockedPushEntrySList(
            (__int128 *)(*(_QWORD *)(*((_QWORD *)&v12->Next->Next[1].Next + 1)
                                   + 8LL * *((unsigned __int16 *)&v12->Next[10].Next + 6)
                                   + 1192)
                       + 144LL),
            &v12[3].Next);
          goto LABEL_2;
        }
        v80 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v78 + 87)) & 0xF;
        v81 = v78[v80 + 2];
        v82 = &v78[v80];
        if ( v81 )
        {
          if ( (*((_DWORD *)v81 + 11) & 1) == 0
            && v81 == (__int128 *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v82 + 2,
                                    (signed __int64)v12,
                                    (signed __int64)v81) )
          {
            _m_prefetchw((char *)v81 + 44);
            if ( _InterlockedAnd((volatile signed __int32 *)v81 + 11, 0xFFFFFFFD) == 2 )
            {
              v85 = **(__int128 ***)v81;
              *(_QWORD *)v81 = 0LL;
              v84 = (_SLIST_ENTRY *)(v81 + 3);
LABEL_164:
              RtlpInterlockedPushEntrySList(v85, v84);
            }
            goto LABEL_2;
          }
        }
        else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v82 + 2, (signed __int64)v12, 0LL) )
        {
          goto LABEL_2;
        }
      }
    }
    return 0LL;
  }
}
