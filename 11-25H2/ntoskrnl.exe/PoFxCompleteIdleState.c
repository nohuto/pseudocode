/*
 * XREFs of PoFxCompleteIdleState
 * Callers:
 *     DifPoFxCompleteIdleStateWrapper
 * Callees:
 *     memset_0
 *     PopDiagTraceFxComponentIdleState
 *     PopFxAddLogEntry
 *     PopFxProcessWork
 *     PopPluginComponentIdleState
 */

void PoFxCompleteIdleState(POHANDLE Handle, ULONG Component)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  unsigned int v6[18]; // [rsp+20h] [rbp-48h] BYREF

  v2 = Component;
  memset_0(v6, 0, 0x40uLL);
  v4 = *(_QWORD *)(*((_QWORD *)Handle + 109) + 8 * v2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 140), 0xFFFFFFFF) == 1 )
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), v2, 14, 1LL);
    PopDiagTraceFxComponentIdleState(*((_QWORD *)Handle + 6), v2, *(_DWORD *)(v4 + 152));
    if ( PopPluginComponentIdleState((__int64)Handle, v2, v5, v6) )
    {
      PopFxProcessWork(0LL, v6);
    }
  }
}
