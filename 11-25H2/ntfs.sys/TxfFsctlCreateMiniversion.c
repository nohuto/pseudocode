/*
 * XREFs of TxfFsctlCreateMiniversion
 * Callers:
 *     TxfFsctl
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsFlushUserStream
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall TxfFsctlCreateMiniversion(_LIST_ENTRY *a1, PFILE_OBJECT a2, unsigned int a3, GUID *a4, _DWORD *a5)
{
  _QWORD *FsContext; // r14
  _QWORD *FsContext2; // rsi
  __int64 v10; // r15
  __int64 v11; // r9
  unsigned int v12; // r8d
  signed int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r12
  __int64 v18; // rcx
  unsigned int Flink_high; // edx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rsi
  BOOLEAN i; // dl
  __int64 v24; // rcx
  _DWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  _DWORD *v29; // rax
  __int64 v30; // rdx
  _LIST_ENTRY **p_Blink; // rdi
  char v32; // [rsp+50h] [rbp-78h]
  char v33; // [rsp+51h] [rbp-77h]
  char v34; // [rsp+52h] [rbp-76h]
  char v35; // [rsp+53h] [rbp-75h]
  signed int v36; // [rsp+54h] [rbp-74h]
  CLFS_WRITE_ENTRY v37; // [rsp+60h] [rbp-68h] BYREF
  _QWORD *v38; // [rsp+70h] [rbp-58h]
  _DWORD *v40; // [rsp+80h] [rbp-48h]
  __int64 v41; // [rsp+88h] [rbp-40h]
  __int64 v42; // [rsp+90h] [rbp-38h]
  __int64 v43; // [rsp+98h] [rbp-30h]
  _DWORD *TxfVscb; // [rsp+E8h] [rbp+20h]

  v35 = 0;
  v32 = 0;
  v33 = 0;
  v37.Buffer = 0LL;
  *(_QWORD *)&v37.ByteLength = 0LL;
  v34 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692725;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (HIDWORD(a1[6].Flink->Flink) & 0x2000000) == 0 )
  {
    FsContext = a2->FsContext;
    v38 = FsContext;
    FsContext2 = a2->FsContext2;
    v10 = FsContext[23];
    v42 = v10;
    v11 = FsContext2[10];
    if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692751;
LABEL_13:
        v13 = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
        return (unsigned int)v13;
      }
      return (unsigned int)-1073741811;
    }
    if ( !*(_QWORD *)(v10 + 328) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692756;
        goto LABEL_13;
      }
      return (unsigned int)-1073741811;
    }
    v13 = TxfReferenceTransaction(0LL, *(_QWORD *)(v10 + 320), 0LL, *(void **)(v11 + 56), 1, 0, 0, 0, (GUID **)&v37);
    if ( v13 < 0 )
    {
      v17 = 2LL;
    }
    else
    {
      v35 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v37.Buffer + 3) + 80LL), 1u);
      v41 = *((_QWORD *)v37.Buffer + 5);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v37.Buffer + 3) + 80LL));
      v15 = FsContext[23];
      if ( *(_QWORD *)(v15 + 112) )
      {
        if ( NtfsAcquirePagingResourceExclusive((__int64)a1, FsContext[23], 1u) )
        {
          v16 = 0;
          v17 = 2LL;
          while ( v16 < 2 )
          {
            v18 = *((_QWORD *)&a1[2].Blink + v16);
            if ( !v18 || v18 == v15 )
            {
              *((_QWORD *)&a1[2].Blink + v16) = v15;
              break;
            }
            ++v16;
          }
        }
        else
        {
          v17 = 2LL;
        }
        v34 = 1;
      }
      else
      {
        v17 = 2LL;
      }
      v13 = NtfsFlushUserStream((__int64)a1, (__int64)FsContext, 0LL, 0, 0);
      v36 = v13;
      Flink_high = HIDWORD(a1[8].Blink[1].Flink);
      if ( Flink_high == -1073741432 || Flink_high == -1073741608 )
      {
        if ( NtfsStatusDebugFlags && Flink_high - 298 > 1 && Flink_high != -1073741608 && Flink_high + 2147483643 > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Flink_high, 0x2916DBu);
        }
        ExRaiseStatus(HIDWORD(a1[8].Blink[1].Flink));
      }
      if ( v13 < 0 )
      {
        if ( v13 != -1073741740 )
        {
          goto LABEL_69;
        }
        v13 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_69;
        }
        v20 = 2692842;
        goto LABEL_32;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
      v33 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v32 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
      if ( !v21 || (v14 = FsContext2[10], *(_QWORD *)(v14 + 56) != *(_QWORD *)(v21 + 232)) || *(_DWORD *)(v14 + 36) )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_69;
        }
        v20 = 2692870;
        goto LABEL_32;
      }
      v14 = *(_QWORD *)(FsContext[66] + 56LL);
      if ( !v14 || (*(_DWORD *)(v14 + 8) & 1) != 0 )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_69;
        }
        v20 = 2692881;
        goto LABEL_32;
      }
      if ( *(_WORD *)(v14 + 304) < 0x3E8u )
      {
        v22 = TxfCurrentWritableVersion(FsContext[66], 1, 0);
        v43 = v22;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v22 + 256));
        for ( i = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v22 + 152), i); i = 0 )
        {
          ;
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v22 + 256));
        if ( !*(_QWORD *)(v22 + 120)
          && *(_QWORD *)(v22 + 48) == v22 + 48
          && (*(_DWORD *)(v22 + 8) & 0x10000) != 0
          && (v24 = *(_QWORD *)(v22 + 264), *(_QWORD *)(v24 + 16) == FsContext[5])
          && *(_QWORD *)(v24 + 8) == FsContext[4]
          && *(_WORD *)(v22 + 304) )
        {
          v13 = 0;
          v36 = 0;
          v25 = (_DWORD *)v22;
        }
        else
        {
          v25 = 0LL;
        }
        if ( !v25 )
        {
          v40 = TxfSearchAddTxfFcbCleanupList((__int64)a1, *(_QWORD *)(v10 + 328), 1, 0, 0);
          v26 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
          *(_QWORD *)&v37.ByteLength = v26;
          memset(v26, 0, 0x50uLL);
          *((_OWORD *)v26 + 1) = *(_OWORD *)(v10 + 128);
          *((_OWORD *)v26 + 2) = *(_OWORD *)(v10 + 144);
          *((_OWORD *)v26 + 3) = *(_OWORD *)(v10 + 160);
          v26[8] = *(_QWORD *)(v10 + 176);
          *((_DWORD *)v26 + 18) = *(_DWORD *)(v10 + 280);
          *((_WORD *)v26 + 39) |= 8u;
          v27 = *(_QWORD *)(v10 + 328) + 88LL;
          v28 = *(_QWORD *)v27;
          if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
          {
            __fastfail(3u);
          }
          *v26 = v28;
          v26[1] = v27;
          *(_QWORD *)(v28 + 8) = v26;
          *(_QWORD *)v27 = v26;
          *(_DWORD *)(*(_QWORD *)(v10 + 328) + 4LL) |= 8u;
          TxfVscb = TxfCreateTxfVscb((__int64)a1, (__int64)FsContext, 1, 1);
          v29 = v40;
          *((_QWORD *)v40 + 3) = TxfVscb;
          v29[4] |= 0x400u;
          _InterlockedOr(TxfVscb + 2, 0x8002u);
          _InterlockedAdd(TxfVscb + 1, 1u);
          v30 = *((_QWORD *)TxfVscb + 4);
          *((_WORD *)TxfVscb + 152) = *(_WORD *)(v30 + 304) + 1;
          _InterlockedOr(TxfVscb + 2, *(_DWORD *)(v30 + 8) & 0x100);
          _InterlockedOr(TxfVscb + 2, 0x400u);
          *((_QWORD *)TxfVscb + 35) = v41;
          v13 = v36;
          v25 = TxfVscb;
        }
        a4->Data1 = 786433;
        *(_WORD *)a4->Data4 = *((_WORD *)v25 + 152);
        v14 = *(unsigned int *)(*((_QWORD *)v25 + 2) + 40LL);
        *(_DWORD *)&a4->Data2 = v14;
        *a5 = 12;
        goto LABEL_69;
      }
      v13 = -1072103386;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2692890;
LABEL_32:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v20);
      }
    }
LABEL_69:
    if ( v32 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
    }
    if ( v33 )
    {
      NtfsReleaseFcbEx((__int64)a1, FsContext[23], 0);
    }
    if ( v34 )
    {
      NtfsReleasePagingResourcePriv(v14, FsContext[23]);
      if ( a1 )
      {
        p_Blink = &a1[2].Blink;
        do
        {
          if ( *p_Blink == (_LIST_ENTRY *)FsContext[23] )
          {
            *p_Blink = 0LL;
          }
          ++p_Blink;
          --v17;
        }
        while ( v17 );
      }
    }
    if ( v35 )
    {
      TxfDereferenceTransaction(&v37, 1);
    }
    return (unsigned int)v13;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x29167Eu);
  }
  return 3221225634LL;
}
