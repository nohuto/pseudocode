/*
 * XREFs of Endpoint_SM_NotifyTransferRingsFSEReceived
 * Callers:
 *     ESM_NotifyingTransferRingsFSEReceived
 * Callees:
 *     TR_FSEReceived
 *     XilEndpoint_FetchStreamContextArray
 */

__int64 __fastcall Endpoint_SM_NotifyTransferRingsFSEReceived(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  unsigned int i; // edi

  if ( *(_BYTE *)(a1 + 41) )
  {
    result = XilEndpoint_FetchStreamContextArray(*(__int64 **)(a1 + 152));
  }
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_FSEReceived(*(_QWORD *)(a1 + 96));
  }
  v3 = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(v3 + 20) = 0;
  for ( i = 1; i <= *(_DWORD *)(v3 + 8); ++i )
  {
    result = TR_FSEReceived(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 104LL * (i - 1) + 48));
  }
  return result;
}
