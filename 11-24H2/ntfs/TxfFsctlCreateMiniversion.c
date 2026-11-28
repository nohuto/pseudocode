/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x140107140
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     TxfCreateTxfVscb @ 0x14018CBE0 (TxfCreateTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfReferenceTransaction @ 0x14025B5E8 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  _QWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r15
  unsigned int v11; // r8d
  signed int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rsi
  BOOLEAN i; // dl
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rdi
  int v33; // [rsp+20h] [rbp-A8h]
  char v34; // [rsp+50h] [rbp-78h]
  char v35; // [rsp+51h] [rbp-77h]
  char v36; // [rsp+52h] [rbp-76h]
  char v37; // [rsp+53h] [rbp-75h]
  signed int v38; // [rsp+54h] [rbp-74h]
  __int64 v39; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-60h]
  _QWORD *v41; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+88h] [rbp-40h]
  __int64 v45; // [rsp+90h] [rbp-38h]
  __int64 v46; // [rsp+98h] [rbp-30h]
  __int64 TxfVscb; // [rsp+E8h] [rbp+20h]

  v37 = 0;
  v34 = 0;
  v35 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v36 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = 2692725;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) == 0 )
  {
    v8 = *(_QWORD **)(a2 + 24);
    v41 = v8;
    v9 = *(_QWORD *)(a2 + 32);
    v10 = v8[23];
    v45 = v10;
    if ( !*(_QWORD *)(v9 + 80) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2692751;
LABEL_13:
        v12 = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
        return (unsigned int)v12;
      }
      return (unsigned int)-1073741811;
    }
    if ( !*(_QWORD *)(v10 + 328) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2692756;
        goto LABEL_13;
      }
      return (unsigned int)-1073741811;
    }
    v12 = TxfReferenceTransaction(0LL, 1, 0, 0, 0, (__int64)&v39);
    if ( v12 < 0 )
    {
      v18 = 2LL;
    }
    else
    {
      v37 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL), 1u);
      v44 = *(_QWORD *)(v39 + 40);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL));
      v16 = v8[23];
      if ( *(_QWORD *)(v16 + 112) )
      {
        LOBYTE(v15) = 1;
        if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v8[23], v15) )
        {
          v17 = 0;
          v18 = 2LL;
          while ( v17 < 2 )
          {
            v19 = *(_QWORD *)(a1 + 8LL * v17 + 40);
            if ( !v19 || v19 == v16 )
            {
              *(_QWORD *)(a1 + 8LL * v17 + 40) = v16;
              break;
            }
            ++v17;
          }
        }
        else
        {
          v18 = 2LL;
        }
        v36 = 1;
      }
      else
      {
        v18 = 2LL;
      }
      LOBYTE(v33) = 0;
      v12 = NtfsFlushUserStream(a1, v8, 0LL, 0LL, v33);
      v38 = v12;
      v13 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( (_DWORD)v13 == -1073741432 || (_DWORD)v13 == -1073741608 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v13 - 298) > 1
          && (_DWORD)v13 != -1073741608
          && (unsigned int)(v13 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2916DBu);
        }
        ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
      }
      if ( v12 < 0 )
      {
        if ( v12 != -1073741740 )
          goto LABEL_69;
        v12 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v20 = 2692842;
        goto LABEL_32;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
      v35 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v34 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
      v13 = 0LL;
      if ( !v21
        || (v14 = *(_QWORD *)(v9 + 80), *(_QWORD *)(v14 + 56) != *(_QWORD *)(v21 + 232))
        || *(_DWORD *)(v14 + 36) )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v20 = 2692870;
        goto LABEL_32;
      }
      v14 = *(_QWORD *)(v8[66] + 56LL);
      if ( !v14 || (*(_DWORD *)(v14 + 8) & 1) != 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_69;
        v20 = 2692881;
        goto LABEL_32;
      }
      if ( *(_WORD *)(v14 + 304) < 0x3E8u )
      {
        v22 = TxfCurrentWritableVersion(v8[66], 1, 0);
        v46 = v22;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v22 + 256));
        for ( i = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v22 + 152), i); i = 0 )
          ;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v22 + 256));
        if ( !*(_QWORD *)(v22 + 120)
          && *(_QWORD *)(v22 + 48) == v22 + 48
          && (*(_DWORD *)(v22 + 8) & 0x10000) != 0
          && (v24 = *(_QWORD *)(v22 + 264), *(_QWORD *)(v24 + 16) == v8[5])
          && *(_QWORD *)(v24 + 8) == v8[4]
          && *(_WORD *)(v22 + 304) )
        {
          v12 = 0;
          v38 = 0;
          v25 = v22;
        }
        else
        {
          v25 = 0LL;
        }
        if ( !v25 )
        {
          v43 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v10 + 328), 1, 0, 0);
          v26 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
          v40 = v26;
          memset(v26, 0, 0x50uLL);
          *((_OWORD *)v26 + 1) = *(_OWORD *)(v10 + 128);
          *((_OWORD *)v26 + 2) = *(_OWORD *)(v10 + 144);
          *((_OWORD *)v26 + 3) = *(_OWORD *)(v10 + 160);
          v26[8] = *(_QWORD *)(v10 + 176);
          *((_DWORD *)v26 + 18) = *(_DWORD *)(v10 + 280);
          *((_WORD *)v26 + 39) |= 8u;
          v28 = *(_QWORD *)(v10 + 328) + 88LL;
          v29 = *(_QWORD *)v28;
          if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
            __fastfail(3u);
          *v26 = v29;
          v26[1] = v28;
          *(_QWORD *)(v29 + 8) = v26;
          *(_QWORD *)v28 = v26;
          *(_DWORD *)(*(_QWORD *)(v10 + 328) + 4LL) |= 8u;
          LOBYTE(v27) = 1;
          TxfVscb = TxfCreateTxfVscb(a1, v8, 1LL, v27);
          v30 = v43;
          *(_QWORD *)(v43 + 24) = TxfVscb;
          *(_DWORD *)(v30 + 16) |= 0x400u;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
          _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
          v31 = *(_QWORD *)(TxfVscb + 32);
          *(_WORD *)(TxfVscb + 304) = *(_WORD *)(v31 + 304) + 1;
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), *(_DWORD *)(v31 + 8) & 0x100);
          _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
          *(_QWORD *)(TxfVscb + 280) = v44;
          v12 = v38;
          v25 = TxfVscb;
        }
        v13 = 12LL;
        *(_DWORD *)a4 = 786433;
        *(_WORD *)(a4 + 8) = *(_WORD *)(v25 + 304);
        v14 = *(unsigned int *)(*(_QWORD *)(v25 + 16) + 40LL);
        *(_DWORD *)(a4 + 4) = v14;
        *a5 = 12;
        goto LABEL_69;
      }
      v12 = -1072103386;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2692890;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v20);
      }
    }
LABEL_69:
    if ( v34 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
    if ( v35 )
      NtfsReleaseFcbEx(a1, v8[23], 0);
    if ( v36 )
    {
      NtfsReleasePagingResourcePriv(v14, v8[23]);
      if ( a1 )
      {
        v32 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v32 == v8[23] )
            *v32 = 0LL;
          ++v32;
          --v18;
        }
        while ( v18 );
      }
    }
    if ( v37 )
    {
      LOBYTE(v13) = 1;
      TxfDereferenceTransaction(&v39, v13);
    }
    return (unsigned int)v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x29167Eu);
  return 3221225634LL;
}
