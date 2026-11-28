/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x14005B470
 * Callers:
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x14006C260 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressRootPortDisconnectInterrupt @ 0x140061ED8 (ExpressRootPortDisconnectInterrupt.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1400842C4 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeDisconnectInterrupt(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return ExpressRootPortDisconnectInterrupt();
  if ( (_DWORD)result == 6 )
    return ExpressDownstreamSwitchPortDisconnectInterrupt();
  return result;
}
