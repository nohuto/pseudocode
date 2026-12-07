/*
 * XREFs of NtfsRepairDeleteIndexEntryByName
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairClearInUse
 * Callees:
 *     ClearFlagInterlocked
 *     memcmp
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateScb
 *     NtfsDeleteIndexEntry
 *     NtfsGetNextChildLcb
 *     NtfsReleaseFcbEx
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     NtfsRepairLogAddMsg
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     SetFlagInterlocked
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int16 *Scb; // rsi
  char v10; // r13
  char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *NextChildLcb; // rax
  unsigned int *v15; // rbx
  size_t v16; // r8
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  size_t v19; // rbx
  char v21; // [rsp+40h] [rbp-68h] BYREF
  __int16 v22; // [rsp+41h] [rbp-67h] BYREF
  __int64 v23; // [rsp+48h] [rbp-60h] BYREF
  int v24; // [rsp+50h] [rbp-58h]
  __int16 *v25; // [rsp+58h] [rbp-50h]
  char *v26; // [rsp+60h] [rbp-48h]
  int v27; // [rsp+68h] [rbp-40h]
  char *v28; // [rsp+70h] [rbp-38h]

  v7 = a2;
  v23 = 0LL;
  Scb = 0LL;
  v25 = 0LL;
  v10 = 0;
  v22 = 0;
  v21 = 0;
  v11 = 0LL;
  v26 = 0LL;
  if ( a2 )
  {
    Scb = *(__int16 **)(a2 + 24);
    v25 = Scb;
  }
  else
  {
    v27 = NtfsTryOpenFcb((__int64)a1, a1[12], 12, &v23, *a3);
    if ( v27 < 0 )
    {
      goto LABEL_27;
    }
    Scb = NtfsCreateScb((__int64)a1, v23, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v25 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v10 = 1;
  v24 = 1;
  HIBYTE(v22) = 1;
  NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, &v22);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex((__int64)(Scb + 60), (__int64)(Scb + 80));
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v13, Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      if ( !NextChildLcb )
      {
        break;
      }
      v15 = (unsigned int *)NextChildLcb + 1;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (__int16 *)NextChildLcb[3] == Scb )
      {
        v16 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v16 == 2LL * a4[64] )
        {
          v13 = NextChildLcb[24];
          if ( *(_BYTE *)(v13 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v16) )
          {
            NtfsRemovePrefix(v13, v7);
            if ( (*v15 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (__int64)a1,
                *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4968LL,
                *(_DWORD *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked(v15, 32);
            }
            SetFlagInterlocked(v15, 2u);
            *(_DWORD *)(v7 + 180) = 0;
            *(_DWORD *)(v7 + 156) = 0;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex((__int64)(Scb + 60), (__int64)(Scb + 80));
    v7 = 0LL;
  }
  if ( (_BYTE)v22 )
  {
    if ( a6 )
    {
      v17 = a4[64];
      *(_DWORD *)(a6 + 12) |= v24;
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (unsigned int)(v17 + 1), 'HFtN');
      v11 = PoolWithTag;
      v28 = PoolWithTag;
      v26 = PoolWithTag;
      if ( PoolWithTag )
      {
        v19 = 2 * v17;
        memmove(PoolWithTag, a4 + 66, v19);
        *(_WORD *)&v11[v19] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)Scb + 23) + 8LL), v11);
      }
    }
    v10 = v24;
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v12, v7);
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4968LL, *(_DWORD *)(v7 + 184), v7);
      *(_DWORD *)(v7 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)(v7 + 4), 32);
    }
    SetFlagInterlocked((unsigned int *)(v7 + 4), 2u);
    *(_DWORD *)(v7 + 180) = 0;
    *(_DWORD *)(v7 + 156) = 0;
  }
LABEL_27:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v10 )
  {
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 23), 0);
  }
  if ( v23 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v23 + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v23 + 96) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, v23, 0LL, 0, &v21);
    if ( !v21 )
    {
      NtfsReleaseFcbEx((__int64)a1, v23, 0);
    }
  }
  return v22;
}
