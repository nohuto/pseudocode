/*
 * XREFs of QimClearEQoSProfileFromQimContext
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     QimInspectBindEndpoint
 *     QimUpdateUDPEndpointOnPolicyChange
 * Callees:
 *     QimIsEndpointQoSContextEmpty
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( QimIsEndpointQoSContextEmpty(a1) )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 'eSQE');
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
