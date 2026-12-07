/*
 * XREFs of NtGdiGetDCPoint
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetDCPoint(__int64 a1, __int64 a2, volatile void *a3)
{
  unsigned int DCPoint; // ebx
  __int64 Source; // [rsp+48h] [rbp+20h] BYREF

  Source = 0LL;
  DCPoint = GreGetDCPoint(a1, a2, (__int64)&Source);
  if ( DCPoint )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, &Source, 8uLL);
  }
  return DCPoint;
}
