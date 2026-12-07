/*
 * XREFs of MiReferenceControlAreaFile
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllowImageMap
 *     MiCallImageNotify
 *     MiConstructLoaderEntry
 *     MiCreateSectionCommon
 *     MiFillMapFileInfo
 *     MiLoadUserSymbols
 *     MiLogRelocationFaults
 *     MiMapImageForEnclaveUse
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmCreateSpecialImageSection
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmQueryVirtualMemory
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExAcquireSpinLockShared
 *     KeBugCheckEx
 *     MiReleaseSpinLockShared
 *     ObfReferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall MiReferenceControlAreaFile(__int64 a1)
{
  signed __int64 v2; // rdx
  signed __int64 v3; // rax
  signed __int64 v4; // rbx
  unsigned int v5; // edx
  ULONG_PTR v6; // rbx
  __int64 v8; // rax
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  KIRQL v11; // bp

  _m_prefetchw((const void *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 64);
  if ( (v2 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  v4 = v2;
  v5 = v2 & 0xF;
  v6 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v5 > 1 )
  {
    goto LABEL_5;
  }
  if ( v5 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 - 48), 0xFuLL);
    if ( v8 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v6, 0x10uLL, v8 + 15);
    }
    _m_prefetchw((const void *)(a1 + 64));
    v9 = *(_QWORD *)(a1 + 64);
    while ( (unsigned __int64)(v9 & 0xF) + 15 <= 0xF && v6 == (v9 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v9 + 15, v9);
      if ( v10 == v9 )
      {
        goto LABEL_5;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_5:
    ObpTraceObjectReferenceIfActive(v6 - 48, 1LL, 1666411853LL);
    if ( v6 )
    {
      return v6;
    }
  }
  v11 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 72));
  v6 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v6 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL), 'cSmM');
  }
  MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 72), v11);
  return v6;
}
