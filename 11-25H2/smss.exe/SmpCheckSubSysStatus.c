/*
 * XREFs of SmpCheckSubSysStatus
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpSbCreateSession
 *     SmpTerminateCSR
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 *     SmpWaitForSubSysStartup
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpCheckSubSysStatus(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 4) != 0 )
  {
    return 1LL;
  }
  if ( (v1 & 1) == 0 )
  {
    return *(_DWORD *)(a1 + 24) != -1;
  }
  return *(_QWORD *)(a1 + 48) != 0;
}
