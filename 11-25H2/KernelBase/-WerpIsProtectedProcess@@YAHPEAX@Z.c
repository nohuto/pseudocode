/*
 * XREFs of ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180122100
 * Callers:
 *     WerpGetDebugger @ 0x1801218F0 (WerpGetDebugger.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x180121E94 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall WerpIsProtectedProcess(void *a1)
{
  NTSTATUS InformationProcess; // eax
  _QWORD ProcessInformation[7]; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+68h] [rbp-10h]

  memset_0(ProcessInformation, 0, 0x40uLL);
  ProcessInformation[0] = 64LL;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessBasicInformation,
                         ProcessInformation,
                         0x40u,
                         0LL);
  if ( InformationProcess >= 0 )
    return v4 & 1;
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR NtQueryInformationProcess failed with status: 0x%x\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    4216,
    InformationProcess);
  return 0LL;
}
