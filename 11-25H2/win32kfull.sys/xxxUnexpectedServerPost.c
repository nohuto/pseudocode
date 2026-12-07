/*
 * XREFs of ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxDupConvTerminate@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     xxxDDETrackPostHook
 * Callees:
 *     ?AbnormalDDEPost@@YAKPEAUtagDDECONV@@K@Z
 *     ?SpontaneousTerminate@@YAKPEAKPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxUnexpectedServerPost(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  if ( *a1 == 993 )
  {
    return SpontaneousTerminate(a1, a3);
  }
  if ( *a1 != 994 && *a1 != 995 )
  {
    if ( *a1 == 996 )
    {
      xxxClientFreeDDEHandle(*a2, 1LL);
      return 3LL;
    }
    if ( *a1 == 997 )
    {
      return xxxAdviseData(a1, a2, a3);
    }
    if ( *a1 != 998 && *a1 - 999 >= 2 )
    {
      return 0LL;
    }
  }
  return AbnormalDDEPost(a3, *a1);
}
