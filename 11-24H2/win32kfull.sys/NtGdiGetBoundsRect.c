/*
 * XREFs of NtGdiGetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetBoundsRect(__int64 a1, volatile void *a2, __int16 a3)
{
  unsigned int BoundsRect; // ebx
  _QWORD v7[14]; // [rsp+20h] [rbp-A8h] BYREF
  struct tagRECT Source; // [rsp+90h] [rbp-38h] BYREF

  BoundsRect = 0;
  Source = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    BoundsRect = GrepGetBoundsRect((struct XDCOBJ *)v7, &Source, a3);
  }
  if ( BoundsRect )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return BoundsRect;
}
