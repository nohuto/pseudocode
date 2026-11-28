/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x140042C8C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     TxfCopyDataRange @ 0x140286FC4 (TxfCopyDataRange.c)
 */

void __fastcall TxfPublishCommittedChangesToDefaultReaderSection(int a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 *v6; // rsi
  __int64 v7; // rsi
  int v8; // r9d
  int v9; // ecx
  _QWORD v10[7]; // [rsp+40h] [rbp-38h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp+20h] BYREF

  FileObject = 0LL;
  v4 = *(_QWORD *)(a2 + 528);
  v5 = a2 + 184;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 64) + 136LL)) )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL), 1u);
  v6 = *(__int64 **)(v4 + 112);
  if ( !v6 )
    *(_DWORD *)(v4 + 24) &= ~0x1000u;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) & 0x1000) == 0 || (*(_DWORD *)(v4 + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL));
  }
  else
  {
    v7 = *v6;
    v10[1] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
    *(_DWORD *)(v4 + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v5 + 328LL) + 136LL));
    LOBYTE(v8) = 4;
    NtfsCreateInternalAttributeStream(a1, a2, 0, v8, 0LL, (__int64)&FileObject);
    NtfsSetCcFileSizes(FileObject, a2, a2 + 24);
    if ( !CcPurgeCacheSection(*((PSECTION_OBJECT_POINTERS *)FileObject + 5), 0LL, 0, 0) )
    {
      if ( !*(_QWORD *)(a2 + 280) )
        NtfsCreateInternalAttributeStream(a1, a2, 0, 0, 0LL, 0LL);
      v10[0] = 0LL;
      TxfCopyDataRange(v9, (_DWORD)FileObject, *(_QWORD *)(a2 + 280), (unsigned int)v10, *(_DWORD *)(a2 + 32));
      MmForceSectionClosed(*((PSECTION_OBJECT_POINTERS *)FileObject + 5), 1u);
      *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) |= 0x40u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL), 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 64), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v7 + 68) & 1) != 0 )
        *(_WORD *)v7 = 0;
      else
        ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)v7);
      ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v4 + 112));
      *(_QWORD *)(v4 + 112) = 0LL;
    }
    *(_DWORD *)(v4 + 24) &= 0xFFFFCFFF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
    if ( FileObject )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      ObfDereferenceObject(FileObject);
    }
  }
}
