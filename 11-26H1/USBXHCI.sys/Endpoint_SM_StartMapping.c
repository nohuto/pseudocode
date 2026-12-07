/*
 * XREFs of Endpoint_SM_StartMapping
 * Callers:
 *     ESM_StartingMapping
 * Callees:
 *     TR_StartMapping
 */

__int64 __fastcall Endpoint_SM_StartMapping(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  unsigned int v4; // edi

  _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_StartMapping(*(_QWORD *)(a1 + 96));
  }
  result = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(result + 24) = 0;
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_StartMapping(*(_QWORD *)(a1 + 96));
  }
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 1;
  for ( *(_DWORD *)(v3 + 20) = 0; v4 <= *(_DWORD *)(v3 + 8); ++v4 )
  {
    result = TR_StartMapping(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 104LL * (v4 - 1) + 48));
  }
  return result;
}
