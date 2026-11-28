/*
 * XREFs of NtfsAcquireParentForSystemFile @ 0x14026B9F0
 * Callers:
 *     NtfsFindStartingNode @ 0x1401BA230 (NtfsFindStartingNode.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsGetNextParentLcb @ 0x14001D340 (NtfsGetNextParentLcb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x14023EDE0 (NtfsLookupPrimaryLink.c)
 */

__int16 *__fastcall NtfsAcquireParentForSystemFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *NextParentLcb; // rax
  int v6; // eax
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  char v12; // r14
  char v13; // r15
  __int16 *Scb; // rsi
  __int64 v15; // rcx
  char v16; // [rsp+79h] [rbp-E7h]
  char v17; // [rsp+7Ah] [rbp-E6h]
  __int64 Fcb; // [rsp+80h] [rbp-E0h]
  __int64 v19; // [rsp+90h] [rbp-D0h]
  __int64 *v20; // [rsp+98h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-C0h] BYREF
  _QWORD *v22; // [rsp+B0h] [rbp-B0h]
  __int64 v23; // [rsp+B8h] [rbp-A8h]
  _QWORD v24[12]; // [rsp+C8h] [rbp-98h] BYREF
  char v25; // [rsp+178h] [rbp+18h]

  v4 = 0LL;
  v19 = 0LL;
  NextParentLcb = NtfsGetNextParentLcb(a1, a2, 0LL);
  v22 = NextParentLcb;
  if ( NextParentLcb )
  {
    v4 = NextParentLcb[3];
  }
  else if ( *(_DWORD *)(a2 + 8) > 0xBu )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
      goto LABEL_4;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 96LL);
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  }
  v19 = v4;
LABEL_4:
  if ( !v4 || NtfsDebugDisableInMemorySystemFileParentLookup )
  {
    v20 = 0LL;
    v21 = 0LL;
    v17 = 0;
    v25 = 0;
    memset(v24, 0, 0x58uLL);
    v16 = 1;
    NtfsLookupPrimaryLink(a1, a2, v24, &v20);
    v23 = *v20;
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(Fcb + 4) & 0x100) == 0 || (v8 = 0, (*(_DWORD *)(a2 + 4) & 0x8000) != 0) )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v9 = Fcb;
    if ( v8 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        v17 = 1;
        NtfsCleanupAttributeContext(v10, v24);
        v16 = 0;
        NtfsReleaseFcbWithPaging(a1, a2);
        v9 = Fcb;
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 5);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
      }
      v25 = 1;
    }
    else if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      NtfsCleanupAttributeContext(v11, v24);
      v16 = 0;
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 5);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    v12 = v17;
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v12 = 0;
    }
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v13 = 0;
    Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb[328] )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)Scb + 23), (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 41);
    if ( !v16 )
    {
      memset(v24, 0, 0x58uLL);
      NtfsLookupPrimaryLink(a1, a2, v24, &v20);
    }
    *((_QWORD *)&v21 + 1) = (char *)v20 + 66;
    LOWORD(v21) = 2 * *((unsigned __int8 *)v20 + 64);
    WORD1(v21) = v21;
    NtfsCreateLcb(a1, (__int64)Scb, a2, (const void **)&v21, *((_BYTE *)v20 + 65), 0LL);
    NtfsCleanupAttributeContext(v15, v24);
    if ( !v25 )
      NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( v12 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
      v13 = 1;
    }
    if ( v13 )
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    return Scb;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v19 + 184) + 4LL) & 0x100) == 0 || (v6 = 0, (*(_DWORD *)(a2 + 4) & 0x8000) != 0) )
        v6 = 1;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 184), 0LL, 3) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        NtfsReleaseFcbWithPaging(a1, a2);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 184), 0LL, 1);
        NtfsAcquireFcbWithPaging(a1, a2, 0LL, 8);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 28));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      }
    }
    return (__int16 *)v19;
  }
}
