/*
 * XREFs of __tailMerge_bcrypt_dll @ 0x18019DDA9
 * Callers:
 *     __imp_load_BCryptDestroyHash @ 0x18019DE30 (__imp_load_BCryptDestroyHash.c)
 *     __imp_load_BCryptCreateHash @ 0x18019DE42 (__imp_load_BCryptCreateHash.c)
 *     __imp_load_BCryptCloseAlgorithmProvider @ 0x18019DE54 (__imp_load_BCryptCloseAlgorithmProvider.c)
 *     __imp_load_BCryptOpenAlgorithmProvider @ 0x18019DE66 (__imp_load_BCryptOpenAlgorithmProvider.c)
 *     __imp_load_BCryptFinishHash @ 0x18019E0B6 (__imp_load_BCryptFinishHash.c)
 *     __imp_load_BCryptHashData @ 0x18019E0C8 (__imp_load_BCryptHashData.c)
 *     __imp_load_BCryptGenRandom @ 0x18019F0D5 (__imp_load_BCryptGenRandom.c)
 *     __imp_load_BCryptDestroyKey @ 0x1801C6436 (__imp_load_BCryptDestroyKey.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015BC30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcrypt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_bcrypt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
