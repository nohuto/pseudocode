/*
 * XREFs of NvmeControllerPowerSetFState
 * Callers:
 *     NvmeAdapterIdleState
 * Callees:
 *     NvmeControllerSetFStateIdleTimer
 *     NvmeControllerSetPowerState
 *     NvmeControllerUpdateResumeLatencyTolerance
 */

__int64 __fastcall NvmeControllerPowerSetFState(_SLIST_HEADER *SystemArgument2, _DWORD *a2)
{
  bool v4; // zf
  __int64 v5; // rax
  unsigned int v6; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx

  if ( a2[1] < 0x18u || !*a2 )
  {
    return 3221225485LL;
  }
  v4 = a2[5] == 0;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 8LL) + 68LL) = *((unsigned __int8 *)a2 + 20);
  v5 = *(_QWORD *)(SystemArgument2[8].Alignment + 160);
  if ( v4 )
  {
    v6 = *(unsigned __int8 *)(v5 + 182);
  }
  else
  {
    v6 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 68LL) + *(unsigned __int8 *)(v5 + 1);
  }
  if ( v6 > 0x1F )
  {
    return 3221225860LL;
  }
  if ( (int)NvmeControllerSetPowerState(SystemArgument2, v6) < 0 )
  {
    v8 = *(_QWORD *)(SystemArgument2[8].Alignment + 160);
    if ( a2[5] )
    {
      ++*(_DWORD *)(v8 + 260);
    }
    else
    {
      ++*(_DWORD *)(v8 + 256);
    }
  }
  *(_BYTE *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 180LL) = v6;
  v9 = *(_QWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 8LL);
  v10 = *(_DWORD *)(v9 + 68);
  if ( v10 && v10 < *(_DWORD *)(v9 + 16) - 1 && NvmeControllerUpdateResumeLatencyTolerance((__int64)SystemArgument2) )
  {
    NvmeControllerSetFStateIdleTimer((__int64)SystemArgument2);
  }
  return 0LL;
}
