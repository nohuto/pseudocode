/*
 * XREFs of SymCryptPrecomputation
 * Callers:
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptOfflinePrecomputation
 * Callees:
 *     SymCryptEcpointAddDiffNonZero
 *     SymCryptEcpointDouble
 */

__int64 __fastcall SymCryptPrecomputation(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int64 result; // rax
  __int64 *v9; // rdi
  __int64 v10; // rsi

  v4 = a3;
  result = SymCryptEcpointDouble(a1, *a3);
  if ( a2 > 1 )
  {
    v9 = v4 + 1;
    v10 = a2 - 1;
    do
    {
      result = SymCryptEcpointAddDiffNonZero(a1, a4);
      ++v4;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  return result;
}
