/*
 * XREFs of PsGetCurrentProcessSessionId
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     IoGetContainerInformation
 *     IopParseDevice
 *     NtSetInformationObject
 *     ObpLookupObjectName
 *     PfpProcessScenarioPhase
 *     PopPowerRequestCreateCommon
 *     PsIsSessionInCurrentServerSilo
 * Callees:
 *     <none>
 */

__int64 PsGetCurrentProcessSessionId()
{
  unsigned int v0; // ecx
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rdx
  unsigned int v3; // eax

  v0 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v3 = -1;
  }
  else
  {
    v3 = *(_DWORD *)(CycleTime + 8);
  }
  if ( v3 != -1 )
  {
    return v3;
  }
  return v0;
}
