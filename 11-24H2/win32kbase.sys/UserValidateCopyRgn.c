/*
 * XREFs of UserValidateCopyRgn
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     HmgValidHandle
 */

struct HOBJ__ *__fastcall UserValidateCopyRgn(HRGN a1)
{
  struct HOBJ__ *RectRgnIndirect; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  RectRgnIndirect = 0LL;
  if ( a1 )
  {
    if ( (unsigned int)HmgValidHandle((__int64)a1, 4) )
    {
      v4 = 0LL;
      RectRgnIndirect = (struct HOBJ__ *)GreCreateRectRgnIndirect((struct REGION_CORE *)&v4);
      if ( !(unsigned int)GreCombineRgn((HRGN)RectRgnIndirect, a1, 0LL, 5) )
      {
        GreDeleteObject(RectRgnIndirect);
        return 0LL;
      }
    }
  }
  return RectRgnIndirect;
}
