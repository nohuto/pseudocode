/*
 * XREFs of FlpUpdateFastPathCounters @ 0x14003ABEC
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall FlpUpdateFastPathCounters(__int16 a1, unsigned int a2)
{
  unsigned int result; // eax
  unsigned __int64 v3; // r8
  char *v4; // rdx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a2;
  if ( a1 == 2 )
    v4 = (char *)TcpipGlobalInterlockedPerProcCountersEx + 200;
  else
    v4 = (char *)TcpipGlobalInterlockedPerProcCountersEx + 208;
  _InterlockedAdd64((volatile signed __int64 *)&v4[256 * (unsigned __int64)result], v3);
  return result;
}
