/*
 * XREFs of MiChangePageHeatImmediate
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiDemoteLocalLargePage
 *     MiFreeLargePageMemory
 *     MiLargeFreePageToMdl
 * Callees:
 *     __security_check_cookie
 *     MiAddPageToHeatList
 *     MiInitializePageHeatList
 */

char __fastcall MiChangePageHeatImmediate(__int64 a1, unsigned int a2, int a3)
{
  char result; // al
  int v5; // r11d
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  result = 0;
  v7 = 0LL;
  v6 = 0LL;
  if ( a3 )
  {
    if ( (HvlEnlightenments & 0x200000) == 0 )
    {
      return result;
    }
    goto LABEL_7;
  }
  result = HvlEnlightenments;
  if ( (HvlEnlightenments & 0x8400000) != 0 && (a2 <= 1 || (HvlEnlightenments & 0x8000000) == 0) )
  {
LABEL_7:
    MiInitializePageHeatList((__int64)&v6, a3, 0, 1);
    return MiAddPageToHeatList((unsigned int *)&v6, a1, v5);
  }
  return result;
}
