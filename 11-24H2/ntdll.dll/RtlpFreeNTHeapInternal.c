/*
 * XREFs of RtlpFreeNTHeapInternal
 * Callers:
 *     RtlpHpTagFreeHeap
 * Callees:
 *     NpQueryVirtualMemory
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCallInterceptRoutine
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpProbeUserBufferSafe
 *     RtlpValidateLFHBlock
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpFreeNTHeapInternal(char *Src, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  char *v4; // rdi
  unsigned __int64 v6; // rbx
  _DWORD *v7; // rdi
  __int64 v8; // r15
  int v9; // r12d
  unsigned int v10; // r14d
  __int64 v11; // r10
  _BYTE *v12; // rbp
  _DWORD *SharedData; // rcx
  _BYTE *v14; // rcx
  unsigned int v15; // r8d
  unsigned int i; // edx
  signed __int32 v17; // esi
  __int128 *v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rcx
  unsigned __int8 v22; // al
  _DWORD *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  struct _TEB *v26; // rbx
  unsigned __int16 *v27; // r9
  unsigned int v28; // r14d
  ULONG j; // r8d
  ULONG v30; // edx
  __int64 *v31; // rbx
  signed __int64 v32; // r9
  char v33; // dl
  _DWORD *v34; // rcx
  _BYTE *v35; // rcx
  _DWORD *v36; // rcx
  signed __int32 v37; // eax
  __int128 **v38; // r10
  __int64 v39; // rax
  __int128 *v40; // rdx
  __int128 **v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // r14
  __int64 v45; // rsi
  unsigned __int64 v46; // rcx
  ULONG v47; // ebp
  unsigned __int64 v48; // rcx
  int v49; // r9d
  signed __int64 v50; // rcx
  __int128 *v51; // rcx
  char v52; // dl
  _DWORD *v53; // rcx
  _BYTE *v54; // rcx
  _DWORD *v55; // rcx
  signed __int32 v56; // eax
  __int64 v57; // r9
  unsigned int v58; // r8d
  __int64 v59; // rax
  signed __int64 v60; // rdx
  __int64 v61; // rcx
  __int128 *v62; // rcx
  _QWORD *v63; // rdx
  int v64; // edx
  char v65; // cl
  __int64 v66; // rax
  __int64 v67; // rax
  _QWORD *v68; // rax
  unsigned int v69; // edx
  int v70; // eax
  __int64 v71; // rcx
  __int128 *v72; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v74; // [rsp+38h] [rbp-B0h]
  __int128 v75; // [rsp+48h] [rbp-A0h]
  __int128 v76; // [rsp+58h] [rbp-90h]
  _OWORD v77[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v78; // [rsp+88h] [rbp-60h]
  ULONG OldProtection; // [rsp+F0h] [rbp+8h] BYREF
  char *v80; // [rsp+F8h] [rbp+10h]
  int v81; // [rsp+100h] [rbp+18h]
  ULONG_PTR RegionSize; // [rsp+108h] [rbp+20h] BYREF

  v81 = a3;
  v80 = (char *)a2;
  v3 = a3;
  v4 = (char *)a2;
  v6 = 0LL;
  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
LABEL_34:
    v22 = RtlpFreeHeap(Src, v3 | 2u, (char *)v6, v4);
    v19 = v22;
    if ( v22 )
    {
      goto LABEL_28;
    }
    return v19;
  }
  if ( (Src[120] & 1) != 0 )
  {
    v6 = (unsigned __int64)RtlpProbeUserBufferSafe((__int64)Src, a2);
  }
  else if ( (a2 & 0xF) != 0 )
  {
    RtlpLogHeapFailure(9, (__int64)Src, a2, 0LL, 0LL, 0LL);
  }
  else
  {
    v6 = a2 - 16;
    _m_prefetchw((const void *)(a2 - 16));
    if ( *(_BYTE *)(a2 - 16 + 15) == 5 )
    {
      v6 -= 16LL * *(unsigned __int8 *)(v6 + 14);
    }
    if ( (*(_BYTE *)(v6 + 15) & 0x3F) == 0 )
    {
      RtlpLogHeapFailure(8, (__int64)Src, v6, 0LL, 0LL, 0LL);
      v6 = 0LL;
    }
  }
  if ( !v6 )
  {
LABEL_47:
    v26 = NtCurrentTeb();
    v26->LastStatusValue = -1073741811;
    v26->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    return 0LL;
  }
  if ( *(v4 - 1) != 5 )
  {
    goto LABEL_10;
  }
  if ( *(char *)(v6 + 15) < 0 )
  {
    if ( RtlpValidateLFHBlock((int)Src, v6) )
    {
      v23 = Src + 124;
      goto LABEL_39;
    }
LABEL_46:
    RtlpLogHeapFailure(3, (__int64)Src, v6, (__int64)v4, 0LL, 0LL);
    goto LABEL_47;
  }
  v23 = Src + 124;
  if ( *((_DWORD *)Src + 31) )
  {
    v64 = *((_DWORD *)Src + 34) ^ *(_DWORD *)(v6 + 8);
    v65 = v64 ^ ((unsigned __int16)(*((_WORD *)Src + 68) ^ *(_WORD *)(v6 + 8)) >> 8) ^ BYTE2(v64);
    v74 = 0LL;
    DWORD2(v74) = v64;
    if ( HIBYTE(v64) != v65 )
    {
      goto LABEL_46;
    }
  }
LABEL_39:
  if ( *(char *)(v6 + 15) >= 0 )
  {
    if ( *v23 )
    {
      LODWORD(v24) = *(_DWORD *)(v6 + 8);
      v75 = 0LL;
      if ( ((unsigned int)v24 & *v23) != 0 )
      {
        LODWORD(v24) = *((_DWORD *)Src + 34) ^ v24;
        v23 = Src + 124;
        DWORD2(v75) = v24;
      }
    }
    else
    {
      LOWORD(v24) = *(_WORD *)(v6 + 8);
    }
  }
  else
  {
    if ( *(_WORD *)(v6 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ (unsigned __int16)Src ^ (v6 >> 4)) )
    {
      v24 = 0LL;
    }
    else
    {
      v24 = *(_QWORD *)(v6
                      - ((unsigned __int64)(*(_DWORD *)(v6 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)Src ^ (unsigned int)(v6 >> 4)) >> 12));
    }
    LOWORD(v24) = *(_WORD *)(v24 + 36);
  }
  if ( *(_BYTE *)(v6 + 15) == 4 )
  {
    if ( *v23 )
    {
      v70 = *(_DWORD *)(v6 + 8);
      v76 = 0LL;
      if ( (v70 & *v23) != 0 )
      {
        v70 ^= *((_DWORD *)Src + 34);
        DWORD2(v76) = v70;
      }
    }
    else
    {
      LOWORD(v70) = *(_WORD *)(v6 + 8);
    }
    v25 = (unsigned __int16)v24 + *(_QWORD *)(v6 - 16) - (unsigned __int16)v70;
  }
  else
  {
    v25 = 16LL * (unsigned __int16)v24;
  }
  if ( v25 + v6 < (unsigned __int64)v4 )
  {
    goto LABEL_46;
  }
  if ( (v3 & 0x3C000102) == 0 )
  {
    v71 = *(v4 - 1) == 5 ? (__int64)&v4[-16 * (unsigned __int8)*(v4 - 2)] : 0LL;
    if ( (int)RtlpCallInterceptRoutine(*((_DWORD *)v4 - 2), Src, (unsigned __int64)v4, 3, v71) < 0 )
    {
      goto LABEL_47;
    }
  }
LABEL_10:
  if ( *(char *)(v6 + 15) >= 0 )
  {
    goto LABEL_34;
  }
  if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)((unsigned __int16)Src ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))
    || (v7 = *(_DWORD **)(v6
                        - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)Src ^ *(_DWORD *)(v6 + 8) ^ (unsigned int)(v6 >> 4)) >> 12))) == 0LL )
  {
    RtlpLogHeapFailure(3, (__int64)Src, v6, 0LL, 0LL, 0LL);
    goto LABEL_27;
  }
  _m_prefetchw(v7);
  v8 = *((_QWORD *)v7 + 1);
  v9 = 0;
  v10 = (unsigned __int16)(*(_DWORD *)(v6 + 12) >> 8);
  v11 = *(_QWORD *)(**(_QWORD **)v7 + 24LL);
  if ( v8
     + v10 * (((unsigned int)v11 ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(v8 + 24) ^ (unsigned int)v8) >> 16)
     + (unsigned __int16)(v11 ^ RtlpLFHKey ^ *(_WORD *)(v8 + 24) ^ v8) != v6 )
  {
    RtlpLogHeapFailure(3, *(_QWORD *)(v11 + 24), v6, 0LL, 0LL, 0LL);
    goto LABEL_27;
  }
  v12 = (_BYTE *)(&SharedUserData + 896);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapFreeEvent(*(_QWORD *)(v11 + 24), v6 + 16, 2);
  }
  v15 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v15 = 100;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > v15 )
    {
      *(_BYTE *)(v6 + 15) = 0x80;
      v18 = (__int128 *)(v7 + 4);
LABEL_26:
      RtlpInterlockedPushEntrySList(v18, (_QWORD *)(v6 + 16));
      goto LABEL_27;
    }
    v17 = v7[8];
    if ( v17 >= 0 && _InterlockedCompareExchange(v7 + 8, v17 | 0x80000000, v17) == v17 )
    {
      break;
    }
  }
  *(_BYTE *)(v6 + 15) = 0x80;
  v18 = (__int128 *)(v7 + 4);
  if ( v17 == -1 )
  {
    goto LABEL_26;
  }
  _bittestandreset(*(signed __int32 **)(v8 + 40), v10);
  if ( *(_WORD *)v18 )
  {
    LOBYTE(v68) = RtlpInterlockedFlushSList(v18);
    while ( v68 )
    {
      v69 = *((_DWORD *)v68 - 1);
      ++v9;
      v68 = (_QWORD *)*v68;
      v10 = (unsigned __int16)(v69 >> 8);
      _bittestandreset(*(signed __int32 **)(v8 + 40), v10);
    }
  }
  v27 = *(unsigned __int16 **)v7;
  v28 = v10 << 16;
  if ( ((unsigned __int16)v28 | (unsigned __int16)(v9 + v17 + 1)) == *((_WORD *)v7 + 20) )
  {
    j = *((_DWORD *)v27 + 42);
    v30 = *(_DWORD *)(*(_QWORD *)v27 + 32LL);
    if ( *((_DWORD *)v27 + 41) != 1 || v30 < j || v30 - j >= *(_DWORD *)(*(_QWORD *)v27 + 36LL) )
    {
      v31 = *(__int64 **)v7;
      v32 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)v7 + 8LL), 0LL);
      if ( v32 )
      {
        _m_prefetchw((const void *)(v32 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v32 + 44), 0xFFFFFFF9) == 6 )
        {
          v62 = **(__int128 ***)v32;
          *(_QWORD *)v32 = 0LL;
LABEL_103:
          v63 = (_QWORD *)(v32 + 48);
LABEL_104:
          RtlpInterlockedPushEntrySList(v62, v63);
          goto LABEL_75;
        }
        if ( *(_WORD *)(v32 + 32) )
        {
          if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
            || (v66 = *((unsigned __int16 *)v31 + 86), (unsigned int)v66 > 0x70)
            || *((_DWORD *)v31 + 40) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v66]
            || (v33 = 1, (unsigned int)(*(_WORD *)(v32 + 40) >> 2) <= *(_WORD *)(v32 + 32)) )
          {
            v33 = 0;
          }
          v34 = NtCurrentPeb()->SharedData;
          if ( v34 && *v34 )
          {
            v35 = (char *)NtCurrentPeb()->SharedData + 560;
          }
          else
          {
            v35 = (_BYTE *)(&SharedUserData + 906);
          }
          if ( *v35 )
          {
            goto LABEL_121;
          }
          v36 = NtCurrentPeb()->SharedData;
          if ( v36 && *v36 )
          {
            v12 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
LABEL_121:
            if ( v33 )
            {
              RtlpLogHeapReuseThresholdActivate(
                *(_QWORD *)(*(_QWORD *)(*v31 + 24) + 24LL),
                *(_QWORD *)(v32 + 8),
                *((unsigned __int16 *)v31 + 86));
              goto LABEL_75;
            }
LABEL_65:
            while ( 1 )
            {
              v37 = *(_DWORD *)(v32 + 44);
              if ( !v37 || (v37 & 2) != 0 )
              {
                goto LABEL_75;
              }
              if ( v37 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 44), v37 | 2, v37) )
              {
                v38 = *(__int128 ***)v32;
                for ( j = 0; ; ++j )
                {
                  if ( j >= 0x10 )
                  {
                    v62 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v32 + 24LL)
                                                 + 8LL * *(unsigned __int16 *)(*(_QWORD *)v32 + 172LL)
                                                 + 1192)
                                     + 144LL);
                    goto LABEL_103;
                  }
                  v39 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v38 + 87)) & 0xF;
                  v40 = v38[v39 + 2];
                  v41 = &v38[v39];
                  if ( v40 )
                  {
                    if ( (*((_DWORD *)v40 + 11) & 1) == 0
                      && v40 == (__int128 *)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)v41 + 2,
                                              v32,
                                              (signed __int64)v40) )
                    {
                      _m_prefetchw((char *)v40 + 44);
                      if ( _InterlockedAnd((volatile signed __int32 *)v40 + 11, 0xFFFFFFFD) != 2 )
                      {
                        goto LABEL_75;
                      }
                      v62 = **(__int128 ***)v40;
                      *(_QWORD *)v40 = 0LL;
                      v63 = v40 + 3;
                      goto LABEL_104;
                    }
                  }
                  else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v41 + 2, v32, 0LL) )
                  {
                    goto LABEL_75;
                  }
                }
              }
            }
          }
          if ( !v33 )
          {
            goto LABEL_65;
          }
        }
      }
LABEL_75:
      v42 = *v31;
      v43 = *(_QWORD *)v7;
      v44 = *(_QWORD *)(v42 + 24);
      if ( (*((_BYTE *)v7 + 38) & 3) != 0 )
      {
        v45 = *(_QWORD *)(v44 + 24);
        v46 = (16 * (*((unsigned __int16 *)v7 + 18) + 256LL)) & 0xFFFFFFFFFFFFF000uLL;
        BaseAddress = (PVOID)((*((_QWORD *)v7 + 1) + 4151LL) & 0xFFFFFFFFFFFFF000uLL);
        OldProtection = 0;
        v47 = 64;
        v48 = (unsigned __int16)((v46 + 4096) >> 4) * (unsigned __int64)*((unsigned __int16 *)v7 + 20);
        memset(v77, 0, sizeof(v77));
        v78 = 0LL;
        RegionSize = 16 * v48;
        if ( (*(_DWORD *)(v45 + 112) & 0x40000) != 0 )
        {
          if ( (int)NpQueryVirtualMemory(-1LL, v45, 0LL, (__int64)v77, 48LL, 0LL) < 0
            || (BYTE4(v78) & 0x60) == 0
            || *(_QWORD *)&v77[0] != v45 )
          {
            RtlpLogHeapFailure(0, v45, 1uLL, DWORD1(v78), 0LL, 0LL);
            v47 = 4;
          }
        }
        else
        {
          v47 = 4;
        }
        ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, v47, &OldProtection);
      }
      *(_DWORD *)(*((_QWORD *)v7 + 1) + 20LL) = 0;
      RtlpFreeUserBlock(v44, *((_QWORD *)v7 + 1), j);
      v49 = *((unsigned __int16 *)v7 + 20);
      _m_prefetchw((const void *)(v43 + 160));
      do
      {
        v50 = *(_QWORD *)(v43 + 160);
      }
      while ( _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v43 + 160),
                (unsigned int)(v50 - v49) | ((unsigned __int64)(unsigned int)(HIDWORD(v50) - 1) << 32),
                v50) != v50 );
      *((_QWORD *)v7 + 1) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v44 + 60));
      v7[8] = 0;
      _m_prefetchw(v7 + 11);
      if ( _InterlockedAnd(v7 + 11, 0xFFFFFFFE) == 1 )
      {
        v51 = **(__int128 ***)v7;
        *(_QWORD *)v7 = 0LL;
        RtlpInterlockedPushEntrySList(v51, (_QWORD *)v7 + 6);
      }
      goto LABEL_27;
    }
  }
  v7[8] = v28 | (v9 + (unsigned __int16)v17 + 1);
  if ( (v7[11] & 2) != 0 || !*((_WORD *)v7 + 16) )
  {
    goto LABEL_27;
  }
  if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
    || (v67 = v27[86], (unsigned int)v67 > 0x70)
    || *((_DWORD *)v27 + 40) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v67]
    || (v52 = 1, (unsigned int)(*((_WORD *)v7 + 20) >> 2) <= *((_WORD *)v7 + 16)) )
  {
    v52 = 0;
  }
  v53 = NtCurrentPeb()->SharedData;
  if ( v53 && *v53 )
  {
    v54 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v54 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v54 )
  {
    goto LABEL_124;
  }
  v55 = NtCurrentPeb()->SharedData;
  if ( v55 && *v55 )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
LABEL_124:
    if ( v52 )
    {
      RtlpLogHeapReuseThresholdActivate(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 24LL) + 24LL),
        *((_QWORD *)v7 + 1),
        v27[86]);
      goto LABEL_27;
    }
  }
  else if ( v52 )
  {
    goto LABEL_27;
  }
  do
  {
    v56 = v7[11];
    if ( !v56 || (v56 & 2) != 0 )
    {
      goto LABEL_27;
    }
  }
  while ( v56 != _InterlockedCompareExchange(v7 + 11, v56 | 2, v56) );
  v57 = *(_QWORD *)v7;
  v58 = 0;
  while ( 2 )
  {
    if ( v58 >= 0x10 )
    {
      RtlpInterlockedPushEntrySList(
        (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v7 + 24LL)
                               + 8LL * *(unsigned __int16 *)(*(_QWORD *)v7 + 172LL)
                               + 1192)
                   + 144LL),
        (_QWORD *)v7 + 6);
      goto LABEL_27;
    }
    v59 = ((_BYTE)v58 + (unsigned __int8)*(_WORD *)(v57 + 174)) & 0xF;
    v60 = *(_QWORD *)(v57 + 8 * v59 + 16);
    v61 = v57 + 8 * v59;
    if ( !v60 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v61 + 16), (signed __int64)v7, 0LL) )
      {
        goto LABEL_27;
      }
      goto LABEL_100;
    }
    if ( (*(_DWORD *)(v60 + 44) & 1) != 0
      || v60 != _InterlockedCompareExchange64((volatile signed __int64 *)(v61 + 16), (signed __int64)v7, v60) )
    {
LABEL_100:
      ++v58;
      continue;
    }
    break;
  }
  _m_prefetchw((const void *)(v60 + 44));
  if ( _InterlockedAnd((volatile signed __int32 *)(v60 + 44), 0xFFFFFFFD) == 2 )
  {
    v72 = **(__int128 ***)v60;
    *(_QWORD *)v60 = 0LL;
    RtlpInterlockedPushEntrySList(v72, (_QWORD *)(v60 + 48));
  }
LABEL_27:
  v4 = v80;
  v19 = 1;
  v3 = v81;
LABEL_28:
  if ( RtlpHpStackLoggingEnabled((__int64)Src) && (v3 & 0x10000000) == 0 )
  {
    RtlpHpStackTraceRemoveStack(v20, (__int64)v4);
  }
  return v19;
}
