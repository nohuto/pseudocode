/*
 * XREFs of CreateEmptyRgnPublic
 * Callers:
 *     _GetDCEx
 *     InitUserScreen
 *     UserSetDCVisRgn
 * Callees:
 *     __security_check_cookie
 *     GreCreateRectRgnIndirect
 *     GreSetRegionOwner
 */

unsigned __int64 CreateEmptyRgnPublic()
{
  unsigned __int64 RectRgnIndirect; // rax
  unsigned __int64 v1; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)&v3);
  v1 = RectRgnIndirect;
  if ( RectRgnIndirect )
  {
    GreSetRegionOwner(RectRgnIndirect, 0);
  }
  return v1;
}
