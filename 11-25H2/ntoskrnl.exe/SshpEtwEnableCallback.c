/*
 * XREFs of SshpEtwEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 */

void __fastcall SshpEtwEnableCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  __int64 v4; // rcx

  if ( ControlCode == 2 )
  {
    SshpTracingRundownBlockerState();
    SshpTracingRundownCollectionState(v4);
  }
}
