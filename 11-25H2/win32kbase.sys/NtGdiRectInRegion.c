/*
 * XREFs of NtGdiRectInRegion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreRectInRegion
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiRectInRegion(__int64 a1, volatile void *a2)
{
  volatile void *v2; // rdi
  unsigned int v4; // ebx
  __int128 Source; // [rsp+30h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-28h] BYREF

  v2 = a2;
  Source = 0LL;
  if ( a2 )
  {
    Destination = 0LL;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a2, 0x10uLL);
    if ( (int)Destination > SDWORD2(Destination) )
    {
      LODWORD(Source) = DWORD2(Destination);
      DWORD2(Source) = Destination;
    }
    else
    {
      LODWORD(Source) = Destination;
      DWORD2(Source) = DWORD2(Destination);
    }
    if ( SDWORD1(Destination) > SHIDWORD(Destination) )
    {
      DWORD1(Source) = HIDWORD(Destination);
      HIDWORD(Source) = DWORD1(Destination);
    }
    else
    {
      DWORD1(Source) = DWORD1(Destination);
      HIDWORD(Source) = HIDWORD(Destination);
    }
    v4 = GreRectInRegion(a1, &Source);
    if ( v4 )
    {
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v2, &Source, 0x10uLL);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
