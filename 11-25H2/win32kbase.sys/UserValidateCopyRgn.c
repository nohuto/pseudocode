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

struct HOBJ__ *__fastcall UserValidateCopyRgn(HRGN a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct HOBJ__ *RectRgnIndirect; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  RectRgnIndirect = 0LL;
  if ( a1 )
  {
    LOBYTE(a2) = 4;
    if ( (unsigned int)HmgValidHandle((__int64)a1, a2, a3, a4) )
    {
      v13 = 0LL;
      RectRgnIndirect = (struct HOBJ__ *)GreCreateRectRgnIndirect((struct REGION_CORE *)&v13, v6, v7, v8);
      if ( !(unsigned int)GreCombineRgn((HRGN)RectRgnIndirect, a1, 0LL, 5LL) )
      {
        GreDeleteObject(RectRgnIndirect, v9, v10, v11);
        return 0LL;
      }
    }
  }
  return RectRgnIndirect;
}
