/*
 * XREFs of CreateEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCreateRectRgnIndirect
 */

unsigned __int64 __fastcall CreateEmptyRgn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  return GreCreateRectRgnIndirect((struct REGION_CORE *)&v5, a2, a3, a4);
}
