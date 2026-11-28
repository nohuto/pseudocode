/*
 * XREFs of FlFlsProviderReturnPackets @ 0x1401A1160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FlFlsProviderReturnPackets(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // r9
  _QWORD *result; // rax
  int v6; // ecx

  v4 = a4 + 8;
  result = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 )
  {
    v6 = 0;
    do
    {
      result = (_QWORD *)*result;
      ++v6;
    }
    while ( result );
    *(_DWORD *)(a2 + 404) += v6;
    if ( *(_QWORD *)v4 )
    {
      **(_QWORD **)(a2 + 376) = *(_QWORD *)v4;
      result = *(_QWORD **)(v4 + 8);
      *(_QWORD *)(a2 + 376) = result;
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = v4;
    }
    if ( (a3 & 1) == 0 )
      *(_BYTE *)(a2 + 392) |= 2u;
  }
  return result;
}
