/*
 * XREFs of ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 * Callers:
 *     ?GrepDescribePixelFormat@@YAHAEAVXDCOBJ@@HIPEAUtagPIXELFORMATDESCRIPTOR@@@Z
 *     NtGdiSetPixelFormat
 * Callees:
 *     ?ipfdDevMaxGet@XDCOBJ@@QEAAJXZ
 */

__int64 __fastcall XDCOBJ::ipfdDevMax(XDCOBJ *this)
{
  if ( *(__int16 *)(*(_QWORD *)this + 2088LL) < 0 )
  {
    return XDCOBJ::ipfdDevMaxGet(this);
  }
  else
  {
    return (unsigned int)*(__int16 *)(*(_QWORD *)this + 2088LL);
  }
}
