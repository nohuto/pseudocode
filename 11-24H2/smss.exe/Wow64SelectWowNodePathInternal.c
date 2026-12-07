/*
 * XREFs of Wow64SelectWowNodePathInternal
 * Callers:
 *     CreateRegistryLinksForMachine
 * Callees:
 *     <none>
 */

void *__fastcall Wow64SelectWowNodePathInternal(__int16 a1)
{
  if ( a1 == 332 )
  {
    return &Wowx86NodeString;
  }
  if ( a1 == 452 )
  {
    return &WowArmNodeString;
  }
  return 0LL;
}
