/*
 * XREFs of MiGetVadCacheAttribute
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiProcessVaContiguityInformation
 *     MiProtectAweRegion
 *     MiReferenceIncomingPhysicalPages
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MmRotatePhysicalView
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadCacheAttribute(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edx

  result = 1LL;
  v2 = (*(_DWORD *)(a1 + 48) >> 7) & 0x1F;
  if ( v2 >> 3 == 3 )
  {
    if ( (v2 & 7) != 0 )
    {
      return 2LL;
    }
  }
  else if ( v2 >> 3 == 1 )
  {
    return 0LL;
  }
  return result;
}
