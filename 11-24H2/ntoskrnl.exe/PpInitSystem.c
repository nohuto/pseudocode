/*
 * XREFs of PpInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 * Callees:
 *     KeBugCheckEx
 *     PnpInitPhase0
 */

char PpInitSystem()
{
  if ( !(_DWORD)InitializationPhase )
  {
    return PnpInitPhase0();
  }
  if ( (_DWORD)InitializationPhase != 1 )
  {
    KeBugCheckEx(0x33u, 2uLL, (unsigned int)InitializationPhase, 0LL, 0LL);
  }
  return 1;
}
