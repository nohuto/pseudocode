/*
 * XREFs of SymCryptFdefIntToModulus
 * Callers:
 *     SymCryptIntToModulus
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SymCryptFdefDecideModulusType
 *     SymCryptIntGetValueLsbits64
 *     SymCryptIntToDivisor
 *     SymCryptInverseMod2e64
 */

__int64 __fastcall SymCryptFdefIntToModulus(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  char v6; // bl
  unsigned int v8; // edi
  __int64 ValueLsbits64; // rax

  v6 = a4;
  *(_DWORD *)(a2 + 12) = a4;
  v8 = a3;
  SymCryptIntToDivisor(a1, a2 + 64, a3, a4 & 1, a5, a6);
  *(_DWORD *)a2 = SymCryptFdefDecideModulusType(a1, *(_DWORD *)(a2 + 4), v8, v6);
  ValueLsbits64 = SymCryptIntGetValueLsbits64(a1);
  *(_QWORD *)(a2 + 24) = -SymCryptInverseMod2e64(ValueLsbits64);
  return guard_dispatch_icall_no_overrides(a2, a5, a6);
}
