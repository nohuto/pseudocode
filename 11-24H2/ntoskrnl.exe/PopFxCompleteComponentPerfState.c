/*
 * XREFs of PopFxCompleteComponentPerfState
 * Callers:
 *     PopFxComponentPerfWork
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     PopDiagTraceFxPerfRequestComplete
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAddLogEntry
 */

void __fastcall PopFxCompleteComponentPerfState(__int64 a1, char a2, __int64 a3, unsigned __int8 a4)
{
  int v8; // ebx
  unsigned int i; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx

  v8 = _InterlockedDecrement((volatile signed __int32 *)(a3 + 40));
  for ( i = 0; i < *(_DWORD *)(a3 + 56); *(_QWORD *)(v11 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 8 * v10 + 8) )
  {
    v10 = i++;
    v10 *= 2LL;
    v11 = *(_QWORD *)(a3 + 152) + 32LL * *(unsigned int *)(*(_QWORD *)(a3 + 48) + 8 * v10);
    *(_QWORD *)(v11 + 16) = *(_QWORD *)(a3 + 64);
    *(_BYTE *)(v11 + 24) = 0;
  }
  PopDiagTraceFxPerfRequestProgress((__int64 *)a3, v8 & 7);
  if ( v8 >= 0 )
  {
    v8 = _InterlockedDecrement((volatile signed __int32 *)(a3 + 40));
    if ( (v8 & 0x8000000) == 0 )
    {
      PopFxAddLogEntry(*(_QWORD *)(a1 + 48), a2, 15, 1LL);
    }
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 192));
  if ( v8 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 40));
    KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  }
  PopDiagTraceFxPerfRequestComplete((__int64 *)a3, a4);
}
