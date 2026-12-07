/*
 * XREFs of _strupr
 * Callers:
 *     BvgaDriverInitialize
 *     HalInitializeBios
 *     InbvDetermineFunction
 *     InbvDriverInitialize
 *     InitBootProcessor
 *     KdInitSystem
 *     Phase1InitializationDiscard
 *     RamdiskStart
 * Callees:
 *     xHalTimerWatchdogStop
 */

char *__cdecl strupr(char *String)
{
  char v3; // cl
  char *v4; // r8

  if ( String )
  {
    v3 = *String;
    v4 = String;
    while ( v3 )
    {
      if ( (unsigned __int8)(v3 - 97) <= 0x19u )
      {
        *v4 = v3 - 32;
      }
      v3 = *++v4;
    }
    return String;
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
