/*
 * XREFs of HsaInvalidateDTE
 * Callers:
 *     HsaUpdateDeviceTableEntry
 * Callees:
 *     HsaIommuSendCommand
 *     HsaIommuWaitCommand
 */

unsigned __int64 __fastcall HsaInvalidateDTE(unsigned __int64 *a1, unsigned __int16 a2, int a3)
{
  unsigned __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[1] = 0LL;
  v6[0] = a2 | 0x2000000000000000LL;
  HsaIommuSendCommand(a1, v6, a3);
  return HsaIommuWaitCommand(a1, a3);
}
