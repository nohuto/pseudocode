/*
 * XREFs of SymCryptModSetRandom
 * Callers:
 *     SymCryptEcpointGenericSetRandom
 *     SymCryptFdefModInvGeneric
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptFdefModSetRandomGeneric
 */

void __fastcall __noreturn SymCryptModSetRandom(int *a1, __int64 a2, char a3, _DWORD *a4, __int64 a5)
{
  SymCryptFdefModSetRandomGeneric(a1, a2, a3, a4, a5);
}
