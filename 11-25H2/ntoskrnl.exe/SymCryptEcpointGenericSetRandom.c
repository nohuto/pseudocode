/*
 * XREFs of SymCryptEcpointGenericSetRandom
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptEcpointScalarMul
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptModSetRandom
 */

void __fastcall __noreturn SymCryptEcpointGenericSetRandom(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rax

  v7 = SymCryptModElementCreate(a4, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 624));
  SymCryptModSetRandom(
    *(int **)(a1 + 624),
    v7,
    6,
    (_DWORD *)(*(unsigned int *)(a1 + 36) + a4),
    a5 - *(unsigned int *)(a1 + 36));
}
