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

unsigned __int64 __fastcall CreateEmptyRgnPublic(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 RectRgnIndirect; // rax
  unsigned __int64 v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)&v7, a2, a3, a4);
  v5 = RectRgnIndirect;
  if ( RectRgnIndirect )
  {
    GreSetRegionOwner(RectRgnIndirect, 0);
  }
  return v5;
}
