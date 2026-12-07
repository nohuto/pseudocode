/*
 * XREFs of ESM_CheckingIfEndpointShouldBeReconfiguredAfterStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ESM_CheckingIfEndpointShouldBeReconfiguredAfterStop(__int64 a1)
{
  _BYTE *v1; // rax
  __int64 result; // rax
  int v3; // ecx

  v1 = *(_BYTE **)(a1 + 960);
  if ( !v1[41] )
  {
    return 21LL;
  }
  v3 = *(_DWORD *)(*(_QWORD *)v1 + 736LL);
  result = 33LL;
  if ( (*(_QWORD *)&v3 & 0x200000LL) == 0 )
  {
    return 21LL;
  }
  return result;
}
