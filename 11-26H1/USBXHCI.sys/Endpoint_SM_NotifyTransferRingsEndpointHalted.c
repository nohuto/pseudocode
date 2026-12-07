/*
 * XREFs of Endpoint_SM_NotifyTransferRingsEndpointHalted
 * Callers:
 *     ESM_NotifyingTransferRingsEndpointHalted
 * Callees:
 *     TR_EndpointHalted
 *     XilEndpoint_FetchStreamContextArray
 */

__int64 __fastcall Endpoint_SM_NotifyTransferRingsEndpointHalted(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int i; // edi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 41) )
  {
    result = XilEndpoint_FetchStreamContextArray(*(__int64 **)(a1 + 152));
  }
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_EndpointHalted(*(_QWORD *)(a1 + 96));
  }
  v2 = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(v2 + 20) = 0;
  for ( i = 1; i <= *(_DWORD *)(v2 + 8); ++i )
  {
    result = TR_EndpointHalted(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 104LL * (i - 1) + 48));
  }
  return result;
}
