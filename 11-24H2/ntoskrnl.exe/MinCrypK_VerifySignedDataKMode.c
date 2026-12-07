/*
 * XREFs of MinCrypK_VerifySignedDataKMode
 * Callers:
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     MinCrypK_ParseRevocationList
 * Callees:
 *     MinCrypK_VerifySignedDataKModeEx
 */

__int64 __fastcall MinCrypK_VerifySignedDataKMode(
        _BYTE *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        LARGE_INTEGER *a6,
        unsigned int *a7)
{
  return MinCrypK_VerifySignedDataKModeEx(a1, a2, 0LL, 0, a5, a6, a7);
}
