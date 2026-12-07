/*
 * XREFs of EtwTraceFlipManagerProducerSetContent_Enabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 EtwTraceFlipManagerProducerSetContent_Enabled()
{
  unsigned int v0; // edx

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000001000uLL) == 0 )
  {
    return 0;
  }
  v0 = 1;
  if ( (unsigned __int8)(byte_1402ACDD8 - 1) <= 2u
    || (qword_1402ACDC0 & 0x8000000000001000uLL) == 0
    || (qword_1402ACDC8 & 0x8000000000001000uLL) != qword_1402ACDC8 )
  {
    return 0;
  }
  return v0;
}
