/*
 * XREFs of SymCryptSha256Init
 * Callers:
 *     HashpInitHash
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SymCryptParallelSha256Init
 *     SymCryptParallelSha256ResultDone
 *     SymCryptSha256
 * Callees:
 *     <none>
 */

void __fastcall SymCryptSha256Init(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 96) = xmmword_14001F9B0;
  *(_OWORD *)(a1 + 112) = xmmword_14001F9C0;
}
