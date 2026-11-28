/*
 * XREFs of NtfsCachedRead @ 0x14000CC80
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCacheMap @ 0x14000D040 (NtfsInitializeCacheMap.c)
 *     NtfsAsyncCachedReadRequest @ 0x14000D1A0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsLockFsRtlHeader @ 0x14001F9F0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1401FBD50 (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v9; // rsi
  _BYTE *v13; // rdi
  PMDL *v14; // r9
  PMDL v15; // r10
  PVOID MappedSystemVa; // r12
  _DWORD *v17; // r13
  _IO_STATUS_BLOCK *IoStatus; // rbx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax

  v9 = a8;
  if ( *((_QWORD *)a2 + 6) )
    goto LABEL_2;
  if ( !a8
    || (*(_BYTE *)(a1 + 29) & 2) != 0
    || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v23 = *(_QWORD *)(a4 + 528)) != 0 && (*(_DWORD *)(v23 + 24) & 0x800) != 0 )
  {
    FsRtlAcquireEofLock(a4 + 120, a4 + 160);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = a4;
    if ( v9 )
      v20 = *(_QWORD *)(v9 + 264);
    else
      LODWORD(v20) = a4 + 24;
    NtfsInitializeCacheMap(a1, (_DWORD)a2, v20, 0, a4);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
    FsRtlReleaseEofLock(a4 + 120, a4 + 160);
LABEL_2:
    if ( !v9 )
      goto LABEL_3;
  }
  if ( !*(_QWORD *)(a4 + 280) )
  {
    NtfsLockFsRtlHeader(a1, a4);
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, a4);
  }
LABEL_3:
  v13 = a7;
  if ( (*a7 & 4) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL));
    *v13 &= ~4u;
  }
  v14 = (PMDL *)(a3 + 8);
  if ( (*(_BYTE *)(a1 + 29) & 2) != 0 )
  {
    IoStatus = (_IO_STATUS_BLOCK *)(a3 + 48);
    CcMdlRead(a2, &FileOffset, Length, v14, IoStatus);
    if ( v9 )
      *v13 |= 0x40u;
    return (unsigned int)IoStatus->Status;
  }
  v15 = *v14;
  if ( *v14 )
  {
    if ( (v15->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v15->MappedSystemVa;
    }
    else
    {
      v21 = 32;
      if ( (*(_DWORD *)(a3 + 16) & 2) == 0 )
        v21 = 16;
      MappedSystemVa = MmMapLockedPagesSpecifyCache(*v14, 0, MmCached, 0LL, 0, v21 | 0x40000000u);
    }
    if ( !MappedSystemVa )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0459u);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    MappedSystemVa = *(PVOID *)(a3 + 112);
  }
  if ( v9 )
  {
    if ( (*(_BYTE *)(a4 + 4) & 0x20) == 0 || (v22 = *(_QWORD *)(a4 + 528)) == 0 || (*(_DWORD *)(v22 + 24) & 0x800) == 0 )
    {
LABEL_15:
      IoStatus = (_IO_STATUS_BLOCK *)(a3 + 48);
      return (unsigned int)IoStatus->Status;
    }
  }
  v17 = (_DWORD *)(a1 + 12);
  LOBYTE(v14) = (_BYTE)word_140099D90 || (*v17 & 1) != 0;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, v14, MappedSystemVa, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
    if ( v9 )
      *v13 |= 0x40u;
    goto LABEL_15;
  }
  if ( (*v17 & 0x40000) != 0 )
  {
    NtfsFreeMdl(*(PMDL *)(a3 + 8));
    *(_QWORD *)(a3 + 8) = 0LL;
    *v17 &= ~0x40000u;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           a4,
           (LARGE_INTEGER)FileOffset.QuadPart,
           Length,
           v13,
           MappedSystemVa);
}
