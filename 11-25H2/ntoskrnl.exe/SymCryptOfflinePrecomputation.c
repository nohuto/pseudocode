/*
 * XREFs of SymCryptOfflinePrecomputation
 * Callers:
 *     SymCryptEcurveInitialize
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 */

__int64 __fastcall SymCryptOfflinePrecomputation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax

  v6 = (unsigned int)SymCryptSizeofEcpointFromCurve(a1);
  v7 = SymCryptEcpointCreate(a2, v6, a1);
  return SymCryptPrecomputation(a1, *(_DWORD *)(a1 + 92), (__int64 *)(a1 + 104), v7, v6 + a2, a3 - v6);
}
