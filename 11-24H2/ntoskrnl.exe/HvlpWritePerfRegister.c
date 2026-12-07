/*
 * XREFs of HvlpWritePerfRegister
 * Callers:
 *     HvlWritePerfIoPort
 *     HvlWritePerfMsr
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlpWritePerfRegister(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // ax
  __int64 v6[4]; // [rsp+40h] [rbp-38h] BYREF

  v6[0] = a1;
  v6[3] = a4;
  v6[1] = a2;
  v6[2] = a3;
  v4 = HvcallFastExtended(65563LL, v6, 0x20u, 0LL, 0);
  return HvlpHvToNtStatus(v4);
}
