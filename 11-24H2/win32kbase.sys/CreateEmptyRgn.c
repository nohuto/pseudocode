/*
 * XREFs of CreateEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCreateRectRgnIndirect
 */

unsigned __int64 CreateEmptyRgn()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  return GreCreateRectRgnIndirect((struct REGION_CORE *)&v1);
}
