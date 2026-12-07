/*
 * XREFs of DxgkNetDispQueryMiracastDisplayDeviceSupport
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkMiracastQueryMiracastSupportInternal
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkNetDispQueryMiracastDisplayDeviceSupport(volatile void *a1)
{
  int MiracastSupportInternal; // ebx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+30h] [rbp-28h]
  __int64 Source; // [rsp+38h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-18h]

  Source = 0LL;
  v7 = 0;
  v4 = 0LL;
  v5 = 0;
  MiracastSupportInternal = DxgkMiracastQueryMiracastSupportInternal((__int64)&v4);
  if ( MiracastSupportInternal >= 0 )
  {
    HIDWORD(Source) = DWORD1(v4);
    LOBYTE(Source) = v4;
    LOBYTE(v7) = BYTE8(v4);
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a1, &Source, 0xCuLL);
  }
  return (unsigned int)MiracastSupportInternal;
}
