/*
 * XREFs of SymCryptModElementToInt
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointGenericSetRandom
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptFdefModElementToIntGeneric
 */

void __fastcall SymCryptModElementToInt(PRKSEMAPHORE a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  const void *v8; // rax

  v8 = (const void *)(*(__int64 (__fastcall **)(PRKSEMAPHORE, __int64, __int64, __int64))((char *)off_1400067E8
                                                                                        + (a1->Header.LockNV & 0x380)))(
                       a1,
                       a2,
                       a4,
                       a5);
  SymCryptFdefModElementToIntGeneric((__int64)a1, v8, a3, a4, a5);
}
