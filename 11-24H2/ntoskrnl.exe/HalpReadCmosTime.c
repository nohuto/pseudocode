/*
 * XREFs of HalpReadCmosTime
 * Callers:
 *     HalQueryRealTimeClock
 * Callees:
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpGetCmosCenturyByte
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpReadCmosTime(_WORD *a1)
{
  unsigned __int8 v2; // al
  unsigned __int8 v3; // al
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  unsigned __int8 CmosCenturyByte; // r11
  unsigned __int8 v10; // al
  __int16 v11; // dx

  HalpAcquireCmosSpinLockAndWait();
  a1[6] = 500;
  __outbyte(0x70u, 0);
  v2 = __inbyte(0x71u);
  a1[5] = (unsigned __int8)((v2 & 0xF) + 10 * (v2 >> 4));
  __outbyte(0x70u, 2u);
  v3 = __inbyte(0x71u);
  a1[4] = (unsigned __int8)((v3 & 0xF) + 10 * (v3 >> 4));
  __outbyte(0x70u, 4u);
  v4 = __inbyte(0x71u);
  a1[3] = (unsigned __int8)((v4 & 0xF) + 10 * (v4 >> 4));
  __outbyte(0x70u, 6u);
  v5 = __inbyte(0x71u);
  a1[7] = (unsigned __int8)((v5 & 0xF) + 10 * (v5 >> 4));
  __outbyte(0x70u, 7u);
  v6 = __inbyte(0x71u);
  a1[2] = (unsigned __int8)((v6 & 0xF) + 10 * (v6 >> 4));
  __outbyte(0x70u, 8u);
  v7 = __inbyte(0x71u);
  LOBYTE(v8) = 4 * (v7 >> 4);
  a1[1] = (unsigned __int8)((v7 & 0xF) + 10 * (v7 >> 4));
  CmosCenturyByte = HalpGetCmosCenturyByte(v8);
  __outbyte(0x70u, 9u);
  v10 = __inbyte(0x71u);
  v11 = (unsigned __int8)((v10 & 0xF) + 10 * (v10 >> 4))
      + 100 * (unsigned __int8)((CmosCenturyByte & 0xF) + 10 * (CmosCenturyByte >> 4));
  if ( (unsigned __int16)(v11 - 1900) <= 0x13u )
  {
    v11 += 100;
  }
  *a1 = v11;
  return HalpReleaseCmosSpinLock();
}
