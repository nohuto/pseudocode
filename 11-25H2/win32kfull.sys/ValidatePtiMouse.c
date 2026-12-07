/*
 * XREFs of ValidatePtiMouse
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyThreadHidObjects
 * Callees:
 *     PtiMouseFromQ
 */

__int64 __fastcall ValidatePtiMouse(__int64 a1)
{
  if ( a1 )
  {
    return PtiMouseFromQ(a1);
  }
  else
  {
    return 0LL;
  }
}
