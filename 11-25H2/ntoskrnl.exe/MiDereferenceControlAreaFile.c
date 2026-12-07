/*
 * XREFs of MiDereferenceControlAreaFile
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
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmCreateSpecialImageSection
 *     MmExtendSection
 *     MmFlushVirtualMemory
 *     MmGetFileNameForSection
 *     MmIsFileMapped
 *     MmSectionToSectionObjectPointers
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObpPushStackInfo
 */

void __fastcall MiDereferenceControlAreaFile(__int64 a1, unsigned __int64 a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  _m_prefetchw((const void *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 64);
  do
  {
    if ( (a2 ^ v2) >= 0xF )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)a2, 'cSmM');
      return;
    }
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v2 + 1, v2);
  }
  while ( v3 != v2 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a2 - 48);
  }
}
