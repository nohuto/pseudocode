/*
 * XREFs of PsEnumProcesses
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpDisablePerProcessTracing
 *     EtwpProcessThreadImageRundown
 *     EtwpPsProvCaptureState
 *     PfTStart
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PsRefreshUserPresencePpmPolicies
 *     PsShutdownSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObfDereferenceObjectWithTag
 *     PopEtProcessEnumSnapshotCallback
 *     PsGetNextProcess
 */

__int64 *__fastcall PsEnumProcesses(__int64 (__fastcall *a1)(_QWORD *a1, __int64 a2), __int64 a2)
{
  __int64 *v4; // rcx
  __int64 *result; // rax
  __int64 *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  v4 = 0LL;
  while ( 1 )
  {
    result = PsGetNextProcess(v4);
    v6 = result;
    if ( !result )
    {
      break;
    }
    if ( a1 == PopEtProcessEnumSnapshotCallback )
    {
      v7 = PopEtProcessEnumSnapshotCallback(result, a2);
    }
    else
    {
      v7 = guard_dispatch_icall_no_overrides((__int64)result, a2);
    }
    v8 = v7;
    v4 = v6;
    if ( v7 < 0 )
    {
      ObfDereferenceObjectWithTag(v6, 'nEsP');
      return (__int64 *)v8;
    }
  }
  return result;
}
