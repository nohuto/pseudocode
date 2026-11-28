/*
 * XREFs of TxfFreeTopsRange @ 0x14010FF64
 * Callers:
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x140110278 (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 */

char __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, unsigned int a5)
{
  unsigned __int64 v5; // r15
  char v9; // r14
  __int64 v10; // r13
  unsigned __int64 v11; // r15
  ULONG v12; // esi
  __int64 v13; // r8
  char result; // al
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  ULONG v17; // ebx
  int v18; // ebx
  __int64 i; // rcx
  _DWORD *v20; // rdx
  ULONG v21; // r8d
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v5 = *a3;
  Bcb = 0LL;
  Buffer = 0LL;
  FileOffset.QuadPart = 0LL;
  v9 = a5;
  v10 = a4;
  v11 = v5 >> 12;
  v12 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    if ( (a5 & 0x10) == 0 )
    {
      v13 = a5 >> 3;
      LOBYTE(v13) = (a5 & 8) != 0;
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), v13);
      if ( !result )
        return result;
    }
    v15 = *a3;
    v16 = (*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v16 == *a3 )
    {
      v16 = *a3;
    }
    else if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)(v11 - 1)) )
    {
      v16 = v15 & 0xFFFFFFFFFFFFF000uLL;
    }
    FileOffset.QuadPart = v16;
    if ( ((v15 + v10) & 0xFFFFFFFFFFFFF000uLL) == v15 + v10 )
    {
      v17 = v10 + *(_DWORD *)a3 - v16;
    }
    else
    {
      v18 = v10 + *(_DWORD *)a3;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)v11 + v12) )
        v18 += 4095;
      v17 = (v18 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v17 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 288LL) + 16LL),
        &FileOffset,
        v17,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 280LL), &FileOffset, v17, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 288LL) + 16LL), &FileOffset, v17, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (v9 & 0x10) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v9 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v11, v12);
    if ( (v9 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v9 & 2) != 0 )
  {
    if ( (v9 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v11, v12);
    *(_DWORD *)(a1 + 300) += v12;
    if ( (v9 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v9 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v20 = *(_DWORD **)(a2 + 296);
      v21 = v12;
      if ( (unsigned __int64)v12 > *((_QWORD *)v20 + 1) )
        v21 = v20[2];
      if ( *(_QWORD *)v20 )
        *(_QWORD *)(*(_QWORD *)v20 + 16LL) -= (unsigned __int64)v21 << 12;
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) -= v21;
      v12 -= v21;
      if ( !v12 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
  }
  return 1;
}
