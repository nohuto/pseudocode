/*
 * XREFs of ProcLibGetEventDescriptorAndProcessorId
 * Callers:
 *     ProcLibCpcResourcePriorityRundown
 *     ProcLibCpcRundown
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCap
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTraceProcessorLpiRundown
 *     ProcLibTraceProcessorRundown
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcLibGetEventDescriptorAndProcessorId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // eax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 80);
  ProcNumber = 0;
  if ( v5 == 1 )
  {
    *(_DWORD *)a4 = *(_DWORD *)(a1 + 72);
    v10 = a5;
    *a5 = a4;
    v10[1] = 4LL;
  }
  else if ( v5 == 2 || KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), &ProcNumber) < 0 )
  {
    return 0LL;
  }
  else
  {
    a3 = a2;
    *(_WORD *)a4 = ProcNumber.Group;
    *(_BYTE *)(a4 + 2) = ProcNumber.Number;
    v9 = a5;
    *a5 = a4;
    v9[1] = 3LL;
  }
  return a3;
}
