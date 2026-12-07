/*
 * XREFs of ObReferenceProcessHandleTable
 * Callers:
 *     EtwpObjectHandleRundown
 *     IopQueryProcessIdsUsingFile
 *     IoRevokeHandlesForProcess
 *     NtClose
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     ObCaptureObjectStateForDuplication
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObFindHandleForObject
 *     ObInitProcess
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PspApplyMitigationOptions
 *     PspRundownSingleProcess
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExfReleaseRundownProtection
 */

unsigned __int64 __fastcall ObReferenceProcessHandleTable(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v2; // rbx
  unsigned __int64 v3; // rtt
  unsigned __int64 Count; // rdi
  unsigned __int64 v6; // rtt

  v2 = a1 + 61;
  _m_prefetchw(&a1[61]);
  v3 = a1[61].Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v3 != _InterlockedCompareExchange64((volatile signed __int64 *)&a1[61], v3 + 2, v3)
    && !ExfAcquireRundownProtection(a1 + 61) )
  {
    return 0LL;
  }
  Count = a1[96].Count;
  if ( !Count )
  {
    _m_prefetchw(v2);
    v6 = v2->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v6 != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v6 - 2, v6) )
    {
      ExfReleaseRundownProtection(v2);
    }
  }
  return Count;
}
