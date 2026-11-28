/*
 * XREFs of TopCallout @ 0x140040F04
 * Callers:
 *     IRTimeoutCallback @ 0x140040E80 (IRTimeoutCallback.c)
 *     TopCallback @ 0x140093390 (TopCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 */

__int64 __fastcall TopCallout(__int128 *a1)
{
  __int64 result; // rax

  result = 13LL;
  if ( !lpMem
    || (result = SignalManagerSetSignal(
                   *(PRTL_CRITICAL_SECTION *)lpMem,
                   0x28u,
                   *(_QWORD *)(*((_QWORD *)lpMem + 4) + 320LL),
                   a1),
        (_DWORD)result) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xAu,
               (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
               result);
    }
  }
  return result;
}
