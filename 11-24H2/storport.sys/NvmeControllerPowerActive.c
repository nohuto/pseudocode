/*
 * XREFs of NvmeControllerPowerActive
 * Callers:
 *     NvmeAdapterActiveCondition
 *     NvmeAdapterIdleCondition
 * Callees:
 *     NvmeControllerPerfStateTransition
 *     NvmeControllerSetFStateIdleTimer
 *     NvmeControllerUpdateResumeLatencyTolerance
 */

char __fastcall NvmeControllerPowerActive(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL);
  v4 = *(_QWORD *)(v3 + 8);
  if ( a2 )
  {
    v5 = *(_DWORD *)(v4 + 20);
    if ( (v5 & 0x100) != 0 )
    {
      *(_DWORD *)(v4 + 20) = v5 & 0xFFFFFEFF;
      KeCancelTimer(*(PKTIMER *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL) + 8LL) + 120LL));
    }
    PoFxSetComponentLatency(**(POHANDLE **)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL) + 8LL), 0, 0LL);
    LOBYTE(v3) = NvmeControllerPerfStateTransition(a1);
  }
  else if ( *(_DWORD *)(v4 + 16) > 1u )
  {
    NvmeControllerUpdateResumeLatencyTolerance(a1);
    LOBYTE(v3) = NvmeControllerSetFStateIdleTimer(a1);
  }
  return v3;
}
