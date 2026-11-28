/*
 * XREFs of TcpTemplatesFilter @ 0x140155DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall TcpTemplatesFilter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int *v7; // r8
  unsigned __int64 v8; // rax
  _DWORD *result; // rax

  v7 = *(unsigned int **)(a2 + 272);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a5 + 48);
    if ( v8 < 5 || v8 == 7 )
    {
      *v7 = *(_DWORD *)(a5 + 48) ^ (*v7 ^ *(_DWORD *)(a5 + 48)) & 0xFF000000 | 0x1000000;
      _InterlockedCompareExchange(&TcpConnectionFilterMatched, 1, 0);
    }
  }
  result = a7;
  *a7 = 8198;
  return result;
}
