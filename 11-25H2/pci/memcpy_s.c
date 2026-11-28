/*
 * XREFs of memcpy_s @ 0x140021844
 * Callers:
 *     PciPrepareInputParametersForDsmMethod @ 0x14007765C (PciPrepareInputParametersForDsmMethod.c)
 * Callees:
 *     PciWheaUninitErrorSource @ 0x140029FA0 (PciWheaUninitErrorSource.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     memset @ 0x140034780 (memset.c)
 */

errno_t __cdecl memcpy_s(void *a1, rsize_t DstSize, const void *Src, rsize_t MaxCount)
{
  errno_t v8; // ebx

  if ( !MaxCount )
    return 0;
  if ( !a1 )
    goto LABEL_11;
  if ( Src && DstSize >= MaxCount )
  {
    memmove(a1, Src, MaxCount);
    return 0;
  }
  memset(a1, 0, DstSize);
  if ( Src )
  {
    if ( DstSize >= MaxCount )
      return 22;
    v8 = 34;
  }
  else
  {
LABEL_11:
    v8 = 22;
  }
  PciWheaUninitErrorSource(0LL, 0LL, 0LL, 0LL, 0LL);
  return v8;
}
