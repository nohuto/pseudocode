/*
 * XREFs of SymCryptMd5Append
 * Callers:
 *     HashpHashBytes
 * Callees:
 *     SymCryptHashAppendInternal
 */

unsigned __int64 __fastcall SymCryptMd5Append(unsigned int *a1, char *a2, size_t a3)
{
  return SymCryptHashAppendInternal((__int64)SymCryptMd5Algorithm_default, a1, a2, a3);
}
