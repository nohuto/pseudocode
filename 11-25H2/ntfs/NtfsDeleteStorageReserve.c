/*
 * XREFs of NtfsDeleteStorageReserve @ 0x140212FF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140049E84 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsIterateMft @ 0x140155F80 (NtfsIterateMft.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x14024D9CC (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x140275DA8 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r14
  _DWORD *v3; // rdi
  int v4; // r15d
  char *v5; // r8
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r13
  int v12; // eax
  int v13; // esi
  char v15; // al
  unsigned int v16; // r13d
  __int128 *v17; // rsi
  int v18; // ecx
  unsigned __int64 v19; // rax
  __int64 v20; // r9
  char v21; // al
  bool v22; // zf
  __int16 v23; // r14
  unsigned __int16 *v24; // rdi
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  unsigned int v27; // r8d
  __int64 v28; // rcx
  unsigned int v29; // r8d
  unsigned __int16 v30; // r14
  unsigned int i; // ecx
  int v32; // edx
  __int64 v33; // rax
  char v34; // dl
  signed int j; // ecx
  int v36; // eax
  int v37; // eax
  signed int v38; // edx
  char *PoolWithTag; // r13
  char *v40; // r8
  char *v41; // r10
  signed int k; // edx
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // esi
  _WORD *v46; // rax
  __int64 v47; // rdi
  __int64 v48; // rdi
  __int64 v49; // rcx
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // rdx
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // rcx
  signed __int64 v59; // rax
  bool v60; // sf
  char v61; // [rsp+70h] [rbp-E8h]
  char v62; // [rsp+71h] [rbp-E7h]
  char v63; // [rsp+72h] [rbp-E6h]
  char v64; // [rsp+73h] [rbp-E5h]
  int v65; // [rsp+74h] [rbp-E4h]
  __int64 v68; // [rsp+B0h] [rbp-A8h]
  unsigned int v69; // [rsp+BCh] [rbp-9Ch]
  __int128 v70; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v71; // [rsp+F0h] [rbp-68h]
  __int64 v72; // [rsp+F8h] [rbp-60h]
  __int64 v73; // [rsp+100h] [rbp-58h]
  __int128 v74; // [rsp+108h] [rbp-50h] BYREF
  int v75; // [rsp+118h] [rbp-40h]

  v2 = a2;
  v3 = (_DWORD *)a1;
  v74 = 0LL;
  v75 = 0;
  v63 = 0;
  v61 = 0;
  v62 = 0;
  v64 = 0;
  v4 = 0;
  v65 = 0;
  v5 = *(char **)(a2 + 184);
  v70 = 0LL;
  v6 = 0;
  v7 = *((_QWORD *)v5 + 6);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v11 = *(_QWORD *)(v8 + 184);
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v9 = 0LL;
    LOBYTE(v11) = 0;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 2 && v13 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450569u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45056Au);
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
      v18 = *((_DWORD *)v5 + 4);
      v19 = (unsigned int)(v18 - 10);
      if ( (unsigned int)v19 <= 0x3E )
      {
        v20 = 0x4080000000000003LL;
        if ( _bittest64(&v20, v19) )
        {
          v21 = (v5[2] & 1) == 0;
          goto LABEL_35;
        }
      }
      v22 = v18 == 71;
    }
    else
    {
      if ( v15 != 5 )
        goto LABEL_34;
      v22 = *((_DWORD *)v5 + 4) == 71;
    }
    if ( v22 )
      goto LABEL_33;
LABEL_34:
    v21 = *(_BYTE *)(v2 + 64);
LABEL_35:
    if ( !v21 )
      goto LABEL_21;
    goto LABEL_36;
  }
  if ( !*(_BYTE *)(v2 + 64) && v5[1] == 4 )
  {
LABEL_21:
    v16 = *((_DWORD *)v5 + 4);
    v17 = *(__int128 **)(v2 + 24);
    if ( v16 - 1 <= 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x45059Bu);
      goto LABEL_24;
    }
    if ( !v16 )
    {
      *(_QWORD *)&v74 = 1LL;
      *((_QWORD *)&v74 + 1) = 16LL;
      v16 = 16;
      v17 = &v74;
    }
    if ( !*(_DWORD *)v17 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v27 = 4523444;
LABEL_147:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v27);
        goto LABEL_148;
      }
      goto LABEL_148;
    }
    if ( *(_DWORD *)v17 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x4505BAu);
      v65 = -1073741637;
      goto LABEL_149;
    }
    if ( v16 < 0x10 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_24:
        v65 = -1073741789;
        goto LABEL_149;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x4505C4u);
      v65 = -1073741789;
LABEL_149:
      if ( v62 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 10792));
      if ( v63 )
      {
        if ( v64 )
        {
          if ( !v61 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
            v61 = 1;
          }
          *(_DWORD *)(v10 + 10896) &= ~1u;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 11416));
      }
      if ( v61 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 10688));
      NtfsTelemetryGuard(0x1000u);
      if ( NtfsStatusDebugFlags )
      {
        v60 = v65 < 0;
        if ( !v65 )
        {
LABEL_171:
          LOBYTE(v4) = !v60;
          NtfsExtendedCompleteRequestInternal((__int64)v3, v2, v65, v2 != 0, v4);
          return (unsigned int)v65;
        }
        if ( v65 != 294
          && (unsigned int)(v65 - 298) > 1
          && (unsigned int)v65 < 0xFFFFFFED
          && v65 != -1073741802
          && (unsigned int)(v65 + 2147483643) > 1
          && v65 != -1073741807
          && v65 != 259
          && v65 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v3, v65, 0x4506F3u);
        }
      }
      v60 = v65 < 0;
      goto LABEL_171;
    }
    v28 = *((unsigned int *)v17 + 2);
    if ( v28 != ((v28 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned int)v28 < 0x10
      || (unsigned int)v28 > v16
      || (v29 = *((_DWORD *)v17 + 3), v29 > (v16 - (unsigned int)v28) >> 2)
      || v29 > 0xF )
    {
      if ( NtfsStatusDebugFlags )
      {
        v27 = 4523470;
        goto LABEL_147;
      }
LABEL_148:
      v65 = -1073741811;
      goto LABEL_149;
    }
    if ( v29 )
    {
      v30 = 0;
      for ( i = 0; i < v29; ++i )
      {
        v32 = *((_DWORD *)v17 + i + 4);
        if ( !v32 || v32 > 15 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, 0x4505E6u);
          v65 = -1073740627;
          goto LABEL_86;
        }
        v30 |= 1 << v32;
      }
    }
    else
    {
      v30 = -2;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 11416), 1u);
    v63 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
    v61 = 1;
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x450604u);
      v65 = -1073741202;
      v2 = a2;
      goto LABEL_149;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v33 = *(_QWORD *)(v10 + 10904);
    v34 = 1;
    if ( v33 )
    {
      v6 = *(unsigned __int8 *)(v33 + 7);
      for ( j = 1; j <= 15; ++j )
      {
        if ( *(_QWORD *)(v10 + 8LL * j + 10904) )
        {
          v36 = v30;
          if ( _bittest(&v36, j) )
          {
            --v6;
            v34 = 0;
          }
        }
      }
    }
    if ( !v34 )
    {
      *(_OWORD *)(v10 + 11520) = 0LL;
      *(_WORD *)(v10 + 11524) = v30;
      *(_QWORD *)(v10 + 11528) = 16LL;
      *(_DWORD *)(v10 + 10896) |= 1u;
      v64 = 1;
      ExReleaseResourceLite((PERESOURCE)(v10 + 10688));
      v61 = 0;
      *(_QWORD *)&v70 = v17;
      DWORD2(v70) = v16;
      v3 = (_DWORD *)a1;
      v37 = NtfsIterateMft(
              a1,
              v10,
              (_QWORD *)(v10 + 11528),
              0LL,
              (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteStorageReserveWorker,
              (__int64)&v70);
      v65 = v37;
      if ( v37 == -1073741807 )
      {
        v65 = 0;
        goto LABEL_98;
      }
      if ( v37 >= 0 )
      {
LABEL_98:
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
        v61 = 1;
        v68 = *(_QWORD *)(v10 + 10904);
        v73 = v68;
        v38 = *(_DWORD *)(v10 + 11520);
        if ( v38 >= 0 )
        {
          if ( v6 )
          {
            v69 = (12 * v6 + 23) & 0xFFFFFFF8;
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v69 + 4 * v6, 0x7253744Eu);
            memset(PoolWithTag, 0, v69 + 4 * v6);
            *((_WORD *)PoolWithTag + 2) = v69;
            PoolWithTag[6] = 1;
            PoolWithTag[7] = v6;
            *((_DWORD *)PoolWithTag + 2) = 786448;
            *((_WORD *)PoolWithTag + 6) = 4;
            *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v68 + 14);
            v40 = PoolWithTag + 16;
            v41 = &PoolWithTag[(unsigned __int16)v69];
            for ( k = 1; k <= 15; ++k )
            {
              v43 = *(_QWORD *)(v10 + 8LL * k + 10904);
              if ( v43 )
              {
                v44 = v30;
                if ( !_bittest(&v44, k) )
                {
                  *(_QWORD *)v40 = *(_QWORD *)v43;
                  *((_DWORD *)v40 + 2) = *(_DWORD *)(v43 + 8);
                  *(_DWORD *)v41 = **(_DWORD **)(v10 + 8LL * k + 11032);
                  v40 += *((unsigned __int16 *)PoolWithTag + 5);
                  v41 += *((unsigned __int16 *)PoolWithTag + 6);
                }
              }
            }
            v3 = (_DWORD *)a1;
            v45 = v69 + 4 * v6;
          }
          else
          {
            v45 = 0;
            PoolWithTag = 0LL;
          }
          v46 = NtfsAddStructToRollbackList((__int64)v3, 1864, v10, 1);
          if ( (*((_DWORD *)v46 + 1) & 1) == 0 )
          {
            *((_QWORD *)v46 + 5) = *(_QWORD *)(v10 + 10904);
            *(_QWORD *)(v10 + 10904) = 0LL;
            *((_DWORD *)v46 + 8) = *(_DWORD *)(v10 + 10900);
            *((_DWORD *)v46 + 1) |= 1u;
            if ( (v3[1] & 0x20000) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
              v3[1] |= 0x20000u;
            }
          }
          v3[2] |= 1u;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10792), 1u);
          v62 = 1;
          if ( PoolWithTag )
            v47 = NtfsCalculateVcbStorageReserveTotalReserved(v10, PoolWithTag);
          else
            v47 = 0LL;
          v48 = v47 - *(_QWORD *)(v10 + 11288);
          v71 = v48;
          *(_DWORD *)(v10 + 10900) = v45;
          *(_QWORD *)(v10 + 10904) = PoolWithTag;
          NtfsCalculateVcbStorageReserveFields(v10);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
          v49 = v48 + *(_QWORD *)(v10 + 328);
          *(_QWORD *)(v10 + 328) = v49;
          if ( v48 <= 0 )
          {
            if ( v49 < *(_QWORD *)(v10 + 8312) )
              *(_QWORD *)(v10 + 8312) = v49;
            v55 = *(_QWORD *)(v10 + 304) - (v49 + *(_QWORD *)(v10 + 6368) + (v49 >> 8));
            if ( v55 <= 0 )
              v55 = 0LL;
            do
            {
              v56 = *(_QWORD *)(v10 + 8344);
              v57 = v56;
              if ( v55 < v56 )
                v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8344), v55, v56);
            }
            while ( v57 != v56 );
            do
            {
              v58 = *(_QWORD *)(v10 + 8352);
              v59 = v58;
              if ( v55 > v58 )
                v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8352), v55, v58);
            }
            while ( v59 != v58 );
          }
          else
          {
            if ( v49 > *(_QWORD *)(v10 + 8320) )
              *(_QWORD *)(v10 + 8320) = v49;
            v50 = *(_QWORD *)(v10 + 304) - (v49 + *(_QWORD *)(v10 + 6368) + (v49 >> 8));
            if ( v50 <= 0 )
              v50 = 0LL;
            do
            {
              v51 = *(_QWORD *)(v10 + 8344);
              v52 = v51;
              if ( v50 < v51 )
                v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8344), v50, v51);
            }
            while ( v52 != v51 );
            do
            {
              v53 = *(_QWORD *)(v10 + 8352);
              v54 = v53;
              if ( v50 > v53 )
                v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8352), v50, v53);
            }
            while ( v54 != v53 );
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
          v3 = (_DWORD *)a1;
          v2 = a2;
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
            NtfsStatusTraceAndDebugInternal(0LL, v38, 0x450679u);
          }
          v65 = *(_DWORD *)(v10 + 11520);
          v2 = a2;
        }
        goto LABEL_149;
      }
    }
LABEL_86:
    v2 = a2;
    goto LABEL_149;
  }
LABEL_36:
  if ( v9 && _bittest16((const signed __int16 *)(v9 + 104), 9u) )
    goto LABEL_21;
  if ( (!v3 || (v3[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v9 )
      v23 = *(_WORD *)(v9 + 104);
    else
      LOBYTE(v23) = 0;
    v24 = (unsigned __int16 *)(v9 + 16);
    if ( !v9 )
      v24 = 0LL;
    v25 = *(_QWORD *)(v10 + 248);
    v26 = *(_WORD *)(v25 + 6);
    if ( v26 > 0x40u || (v26 & 1) != 0 )
      v26 = 0;
    v72 = v25 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v24 >> 1,
      &srsup_c1398,
      (__int64)KeGetCurrentThread(),
      v13,
      v10,
      *(_WORD *)(v10 + 7872) >> 1,
      *(_QWORD *)(v10 + 7880),
      v26 >> 1,
      v25 + 32,
      v11,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
      *v24 >> 1,
      *((_QWORD *)v24 + 1),
      v23);
    v3 = (_DWORD *)a1;
    v2 = a2;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000022, 0x450586u);
  NtfsExtendedCompleteRequestInternal((__int64)v3, v2, -1073741790, v2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450587u);
  return 3221225506LL;
}
