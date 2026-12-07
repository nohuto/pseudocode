/*
 * XREFs of PopDirectedDripsFlushDeviceQueue
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDirectedDripsBuildPs4BroadcastTree
 * Callees:
 *     PopDirectedDripsRemoveQueueDevice
 */

_QWORD *__fastcall PopDirectedDripsFlushDeviceQueue(_QWORD *a1)
{
  _QWORD *i; // r8
  _QWORD *result; // rax

  for ( i = a1; (_QWORD *)*i != i; result = PopDirectedDripsRemoveQueueDevice((__int64)i) )
  {
    ;
  }
  return result;
}
