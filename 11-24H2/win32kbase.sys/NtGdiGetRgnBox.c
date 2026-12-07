/*
 * XREFs of NtGdiGetRgnBox
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreGetRgnBox
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetRgnBox(__int64 a1, volatile void *a2)
{
  unsigned int RgnBox; // ebx
  __int128 Source; // [rsp+20h] [rbp-28h] BYREF

  Source = 0LL;
  RgnBox = GreGetRgnBox(a1, (__int64)&Source);
  if ( RgnBox )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
  }
  return RgnBox;
}
