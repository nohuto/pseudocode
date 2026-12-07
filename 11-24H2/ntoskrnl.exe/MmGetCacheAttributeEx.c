/*
 * XREFs of MmGetCacheAttributeEx
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     MmGetCacheAttribute
 * Callees:
 *     KeBugCheckEx
 *     MiIsPageInHugePfn
 *     MiLookupIoPageNode
 *     MiMirrorInSingleProcessorMode
 */

NTSTATUS MmGetCacheAttributeEx(PHYSICAL_ADDRESS PhysicalAddress, ULONG Flags, MEMORY_CACHING_TYPE *CacheType)
{
  char v4; // r8
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  int v9; // eax
  int v10; // eax

  v4 = Flags;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v6 = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
  if ( (unsigned __int64)PhysicalAddress.QuadPart >> 12 <= qword_140E2DD60
    && (v7 = 6 * v6, ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0) )
  {
    v8 = 0xFFFFDE0000000000uLL;
    if ( !(unsigned __int16)*(_DWORD *)(48 * v6 - 0x220000000000LL + 32) )
    {
      LOBYTE(v9) = MiMirrorInSingleProcessorMode();
      if ( !v9 )
      {
        KeBugCheckEx(0x1Au, 0x1232uLL, v6, *(_BYTE *)(v8 + 8 * v7 + 34) & 7, 0LL);
      }
    }
    v10 = (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 8 * v7 + 32)) >> 6;
  }
  else
  {
    if ( (v4 & 1) == 0 )
    {
      return STATUS_INVALID_ADDRESS;
    }
    v10 = MiLookupIoPageNode(v6, 0);
    if ( v10 == 3 )
    {
      if ( (unsigned int)MiIsPageInHugePfn(v6) )
      {
LABEL_14:
        *CacheType = MmCached;
        return 0;
      }
      v10 = 3;
    }
  }
  switch ( v10 )
  {
    case 1:
      goto LABEL_14;
    case 0:
      *CacheType = MmNonCached;
      return 0;
    case 2:
      *CacheType = MmWriteCombined;
      return 0;
  }
  return STATUS_INVALID_PARAMETER_1;
}
