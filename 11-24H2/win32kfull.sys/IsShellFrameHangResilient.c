/*
 * XREFs of IsShellFrameHangResilient
 * Callers:
 *     xxxMNLoop
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     IsAdaptiveQueueDetachExempted
 */

__int64 __fastcall IsShellFrameHangResilient(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // r8

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 1376) & 0x40000) != 0 && tagQ::AreMultipleThreadsAttached(*(tagQ **)(a1 + 472)) )
  {
    return (unsigned int)IsAdaptiveQueueDetachExempted(v3) == 0;
  }
  return v1;
}
