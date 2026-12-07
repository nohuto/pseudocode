/*
 * XREFs of ESM_CheckingIfEndpointCanBeResetAfterHalt
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_AreTransfersPending
 */

__int64 __fastcall ESM_CheckingIfEndpointCanBeResetAfterHalt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 960);
  if ( !*(_BYTE *)(v2 + 41) || !Endpoint_AreTransfersPending(*(_QWORD *)(a1 + 960), a2) )
  {
    return 33LL;
  }
  *(_DWORD *)(v2 + 312) = -1073741823;
  return 21LL;
}
