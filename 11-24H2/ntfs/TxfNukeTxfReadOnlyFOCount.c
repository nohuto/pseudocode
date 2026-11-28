/*
 * XREFs of TxfNukeTxfReadOnlyFOCount @ 0x1400432C8
 * Callers:
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfNukeTxfReadOnlyFOCount(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 12) >> 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 4) -= result;
    *(_DWORD *)(a1 + 12) = 1;
  }
  return result;
}
