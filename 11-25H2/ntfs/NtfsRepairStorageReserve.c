/*
 * XREFs of NtfsRepairStorageReserve @ 0x1401C7E50
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140049E84 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsIterateMft @ 0x140155F80 (NtfsIterateMft.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x140275DA8 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  int v4; // r15d
  char *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r12
  int v11; // eax
  signed int v12; // edi
  int v13; // r14d
  char v15; // al
  unsigned int v16; // r13d
  unsigned __int64 v17; // r14
  __int128 *v18; // r12
  int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  char v22; // al
  bool v23; // zf
  __int16 v24; // di
  unsigned __int16 *v25; // rbx
  __int64 v26; // rax
  unsigned __int16 v27; // r9
  unsigned int v28; // r8d
  __int64 v29; // rcx
  unsigned int v30; // r8d
  unsigned __int16 v31; // r14
  unsigned int i; // ecx
  int v33; // edx
  char v34; // dl
  signed int j; // ecx
  int v36; // eax
  int v37; // eax
  signed int v38; // edx
  __int64 v39; // r13
  char v40; // r8
  signed int k; // edx
  int v42; // eax
  _WORD *v43; // rbx
  unsigned int v44; // eax
  PVOID PoolWithTag; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rdi
  __int64 v52; // rcx
  signed __int64 v53; // rdx
  signed __int64 v54; // rcx
  signed __int64 v55; // rax
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // rdx
  signed __int64 v59; // rcx
  signed __int64 v60; // rax
  signed __int64 v61; // rcx
  signed __int64 v62; // rax
  bool v63; // sf
  char v64; // [rsp+70h] [rbp-B8h]
  char v65; // [rsp+72h] [rbp-B6h]
  char v66; // [rsp+73h] [rbp-B5h]
  char v67; // [rsp+74h] [rbp-B4h]
  int v68; // [rsp+78h] [rbp-B0h]
  __int128 v71; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-68h]
  __int64 v73; // [rsp+C8h] [rbp-60h]
  __int64 v74; // [rsp+D0h] [rbp-58h]
  __int128 v75; // [rsp+D8h] [rbp-50h] BYREF
  int v76; // [rsp+E8h] [rbp-40h]

  v3 = a1;
  v75 = 0LL;
  v76 = 0;
  v66 = 0;
  v64 = 0;
  v65 = 0;
  v67 = 0;
  v4 = 0;
  v68 = 0;
  v5 = *(char **)(a2 + 184);
  v71 = 0LL;
  v6 = *((_QWORD *)v5 + 6);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v10 = *(_QWORD *)(v7 + 184);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    v12 = 1;
    if ( v8 )
      v13 = *(unsigned __int8 *)(v8 + 88);
    else
      v13 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    LOBYTE(v10) = 0;
    v12 = 1;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 2 && v13 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x4507A1u);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4507A2u);
    return 3221225485LL;
  }
  v15 = *v5;
  if ( !*v5 )
  {
LABEL_33:
    if ( (v5[2] & 1) != 0 )
      goto LABEL_36;
    goto LABEL_34;
  }
  if ( v15 != 13 )
  {
    if ( v15 == 6 )
    {
      v19 = *((_DWORD *)v5 + 4);
      v20 = (unsigned int)(v19 - 10);
      if ( (unsigned int)v20 <= 0x3E )
      {
        v21 = 0x4080000000000003LL;
        if ( _bittest64(&v21, v20) )
        {
          v22 = (v5[2] & 1) == 0;
          goto LABEL_35;
        }
      }
      v23 = v19 == 71;
    }
    else
    {
      if ( v15 != 5 )
        goto LABEL_34;
      v23 = *((_DWORD *)v5 + 4) == 71;
    }
    if ( v23 )
      goto LABEL_33;
LABEL_34:
    v22 = *(_BYTE *)(a2 + 64);
LABEL_35:
    if ( !v22 )
      goto LABEL_21;
    goto LABEL_36;
  }
  if ( !*(_BYTE *)(a2 + 64) && v5[1] == 4 )
  {
LABEL_21:
    v16 = *((_DWORD *)v5 + 4);
    v17 = a2;
    v18 = *(__int128 **)(a2 + 24);
    if ( v16 - 1 <= 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x4507D3u);
      goto LABEL_24;
    }
    if ( !v16 )
    {
      *(_QWORD *)&v75 = 1LL;
      *((_QWORD *)&v75 + 1) = 16LL;
      v16 = 16;
      v18 = &v75;
    }
    if ( !*(_DWORD *)v18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 4524012;
LABEL_160:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v28);
        goto LABEL_161;
      }
      goto LABEL_161;
    }
    if ( *(_DWORD *)v18 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x4507F2u);
      v68 = -1073741637;
      goto LABEL_162;
    }
    if ( v16 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x4507FCu);
        v68 = -1073741789;
        goto LABEL_162;
      }
LABEL_24:
      v68 = -1073741789;
LABEL_162:
      v39 = a1;
      goto LABEL_163;
    }
    v29 = *((unsigned int *)v18 + 2);
    if ( v29 != ((v29 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned int)v29 < 0x10
      || (unsigned int)v29 > v16
      || (v30 = *((_DWORD *)v18 + 3), v30 > (v16 - (unsigned int)v29) >> 2)
      || v30 > 0xF )
    {
      if ( NtfsStatusDebugFlags )
      {
        v28 = 4524038;
        goto LABEL_160;
      }
LABEL_161:
      v68 = -1073741811;
      goto LABEL_162;
    }
    if ( v30 )
    {
      v31 = 0;
      for ( i = 0; i < v30; ++i )
      {
        v33 = *((_DWORD *)v18 + i + 4);
        if ( !v33 || v33 > 15 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x45081Eu);
          v68 = -1073740627;
          goto LABEL_86;
        }
        v31 |= 1 << v33;
      }
    }
    else
    {
      v31 = -2;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 11416), 1u);
    v66 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
    v64 = 1;
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x45083Cu);
      v68 = -1073741202;
      v17 = a2;
      goto LABEL_162;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v74 = *(_QWORD *)(v9 + 10904);
    v34 = 1;
    if ( v74 )
    {
      for ( j = 1; j <= 15; ++j )
      {
        if ( *(_QWORD *)(v9 + 8LL * j + 10904) )
        {
          v36 = v31;
          if ( _bittest(&v36, j) )
            v34 = 0;
        }
      }
    }
    if ( v34 )
    {
LABEL_86:
      v17 = a2;
      goto LABEL_162;
    }
    *(_OWORD *)(v9 + 11520) = 0LL;
    *(_OWORD *)(v9 + 11536) = 0LL;
    *(_OWORD *)(v9 + 11552) = 0LL;
    *(_OWORD *)(v9 + 11568) = 0LL;
    *(_OWORD *)(v9 + 11584) = 0LL;
    *(_OWORD *)(v9 + 11600) = 0LL;
    *(_OWORD *)(v9 + 11616) = 0LL;
    *(_OWORD *)(v9 + 11632) = 0LL;
    *(_OWORD *)(v9 + 11648) = 0LL;
    *(_WORD *)(v9 + 11524) = v31;
    *(_QWORD *)(v9 + 11528) = 16LL;
    *(_DWORD *)(v9 + 10896) |= 2u;
    v67 = 1;
    ExReleaseResourceLite((PERESOURCE)(v9 + 10688));
    v64 = 0;
    *(_QWORD *)&v71 = v18;
    DWORD2(v71) = v16;
    v37 = NtfsIterateMft(
            a1,
            v9,
            (_QWORD *)(v9 + 11528),
            0LL,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairStorageReserveWorker,
            (__int64)&v71);
    v68 = v37;
    if ( v37 == -1073741807 )
    {
      v68 = 0;
    }
    else if ( v37 < 0 )
    {
      goto LABEL_107;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
    v64 = 1;
    v38 = *(_DWORD *)(v9 + 11520);
    if ( v38 >= 0 )
    {
      v40 = 1;
      for ( k = 1; k <= 15; ++k )
      {
        if ( *(_QWORD *)(v9 + 8LL * k + 10904) )
        {
          v42 = v31;
          if ( _bittest(&v42, k) )
          {
            if ( **(_DWORD **)(v9 + 8LL * k + 11032) != *(_QWORD *)(v9 + 8LL * k + 11536) )
              v40 = 0;
          }
        }
      }
      if ( !v40 )
      {
        v43 = NtfsAddStructToRollbackList(a1, 1864, v9, 1);
        if ( (*((_DWORD *)v43 + 1) & 1) != 0 )
        {
          v39 = a1;
        }
        else
        {
          v44 = *(_DWORD *)(v9 + 10900);
          if ( v44 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v44, 0x7253744Eu);
            *((_QWORD *)v43 + 5) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v9 + 10904), *(unsigned int *)(v9 + 10900));
          }
          *((_DWORD *)v43 + 8) = *(_DWORD *)(v9 + 10900);
          *((_DWORD *)v43 + 1) |= 1u;
          v39 = a1;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(v39 + 8) |= 1u;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10792), 1u);
        v65 = 1;
        while ( v12 <= 15 )
        {
          if ( *(_QWORD *)(v9 + 8LL * v12 + 10904) )
          {
            v46 = v31;
            if ( _bittest(&v46, v12) )
            {
              v47 = *(_QWORD *)(v9 + 8LL * v12 + 11536);
              v48 = v47;
              if ( v47 <= 0 )
                v48 = 0LL;
              if ( v48 >= 0xFFFFFFFFLL )
              {
                LODWORD(v49) = -1;
              }
              else
              {
                LODWORD(v49) = 0;
                if ( v47 > 0 )
                  v49 = *(_QWORD *)(v9 + 8LL * v12 + 11536);
              }
              **(_DWORD **)(v9 + 8LL * v12 + 11032) = v49;
            }
          }
          ++v12;
        }
        v50 = *(_QWORD *)(v9 + 11288);
        NtfsCalculateVcbStorageReserveFields(v9);
        v72 = *(_QWORD *)(v9 + 11288) - v50;
        v51 = v72;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
        v52 = v51 + *(_QWORD *)(v9 + 328);
        *(_QWORD *)(v9 + 328) = v52;
        if ( v51 <= 0 )
        {
          if ( v52 < *(_QWORD *)(v9 + 8312) )
            *(_QWORD *)(v9 + 8312) = v52;
          v58 = *(_QWORD *)(v9 + 304) - (v52 + *(_QWORD *)(v9 + 6368) + (v52 >> 8));
          if ( v58 <= 0 )
            v58 = 0LL;
          do
          {
            v59 = *(_QWORD *)(v9 + 8344);
            v60 = v59;
            if ( v58 < v59 )
              v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8344), v58, v59);
          }
          while ( v60 != v59 );
          do
          {
            v61 = *(_QWORD *)(v9 + 8352);
            v62 = v61;
            if ( v58 > v61 )
              v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8352), v58, v61);
          }
          while ( v62 != v61 );
        }
        else
        {
          if ( v52 > *(_QWORD *)(v9 + 8320) )
            *(_QWORD *)(v9 + 8320) = v52;
          v53 = *(_QWORD *)(v9 + 304) - (v52 + *(_QWORD *)(v9 + 6368) + (v52 >> 8));
          if ( v53 <= 0 )
            v53 = 0LL;
          do
          {
            v54 = *(_QWORD *)(v9 + 8344);
            v55 = v54;
            if ( v53 < v54 )
              v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8344), v53, v54);
          }
          while ( v55 != v54 );
          do
          {
            v56 = *(_QWORD *)(v9 + 8352);
            v57 = v56;
            if ( v53 > v56 )
              v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8352), v53, v56);
          }
          while ( v57 != v56 );
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 720));
        v17 = a2;
LABEL_163:
        if ( v65 )
          ExReleaseResourceLite((PERESOURCE)(v9 + 10792));
        if ( v66 )
        {
          if ( v67 )
          {
            if ( !v64 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 10688), 1u);
              v64 = 1;
            }
            *(_DWORD *)(v9 + 10896) &= ~2u;
          }
          ExReleaseResourceLite((PERESOURCE)(v9 + 11416));
        }
        if ( v64 )
          ExReleaseResourceLite((PERESOURCE)(v9 + 10688));
        NtfsTelemetryGuard(0x1000u);
        if ( NtfsStatusDebugFlags )
        {
          v63 = v68 < 0;
          if ( !v68 )
          {
LABEL_185:
            LOBYTE(v4) = !v63;
            NtfsExtendedCompleteRequestInternal(v39, v17, v68, v17 != 0, v4);
            return (unsigned int)v68;
          }
          if ( v68 != 294
            && (unsigned int)(v68 - 298) > 1
            && (unsigned int)v68 < 0xFFFFFFED
            && v68 != -1073741802
            && (unsigned int)(v68 + 2147483643) > 1
            && v68 != -1073741807
            && v68 != 259
            && v68 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(v39, v68, 0x450923u);
          }
        }
        v63 = v68 < 0;
        goto LABEL_185;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v38 < 0xFFFFFFED
        && v38 != -1073741802
        && (unsigned int)(v38 + 2147483643) > 1
        && v38 != -1073741807
        && v38 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v38, 0x4508AAu);
      }
      v68 = *(_DWORD *)(v9 + 11520);
    }
LABEL_107:
    v39 = a1;
    v17 = a2;
    goto LABEL_163;
  }
LABEL_36:
  if ( v8 && _bittest16((const signed __int16 *)(v8 + 104), 9u) )
    goto LABEL_21;
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v8 )
      v24 = *(_WORD *)(v8 + 104);
    else
      LOBYTE(v24) = 0;
    v25 = (unsigned __int16 *)(v8 + 16);
    if ( !v8 )
      v25 = 0LL;
    v26 = *(_QWORD *)(v9 + 248);
    v27 = *(_WORD *)(v26 + 6);
    if ( v27 > 0x40u || (v27 & 1) != 0 )
      v27 = 0;
    v73 = v26 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v25 >> 1,
      &srsup_c1966,
      (__int64)KeGetCurrentThread(),
      v13,
      v9,
      *(_WORD *)(v9 + 7872) >> 1,
      *(_QWORD *)(v9 + 7880),
      v27 >> 1,
      v26 + 32,
      v10,
      *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL),
      *v25 >> 1,
      *((_QWORD *)v25 + 1),
      v24);
    v3 = a1;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v3, 0xC0000022, 0x4507BEu);
  NtfsExtendedCompleteRequestInternal(v3, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x4507BFu);
  return 3221225506LL;
}
