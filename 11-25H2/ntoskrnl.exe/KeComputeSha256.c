/*
 * XREFs of KeComputeSha256
 * Callers:
 *     ExpKdPullRemoteFileForUser
 *     MiCreateSectionForDriver
 * Callees:
 *     SymCryptSha256
 */

__int64 __fastcall KeComputeSha256(const __m128i *a1, unsigned __int64 a2, _QWORD *a3)
{
  return SymCryptSha256(a1, a2, a3);
}
