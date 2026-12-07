/*
 * XREFs of HalpSetWakeAlarm
 * Callers:
 *     HaliSetWakeAlarm
 *     HalpCheckWakeupTimeAndAdjust
 * Callees:
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpSetWakeAlarm(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned __int8 v6; // al
  unsigned int v8; // r8d
  unsigned int v9; // r8d

  HalpAcquireCmosSpinLockAndWait();
  v3 = a2[10];
  __outbyte(0x70u, 1u);
  __outbyte(0x71u, v3 % 0xA + 16 * (v3 / 0xA));
  v4 = a2[8];
  __outbyte(0x70u, 3u);
  __outbyte(0x71u, v4 % 0xA + 16 * (v4 / 0xA));
  v5 = a2[6];
  __outbyte(0x70u, 5u);
  __outbyte(0x71u, v5 % 0xA + 16 * (v5 / 0xA));
  if ( (unsigned __int8)byte_140FC1EAA > 9u )
  {
    v8 = a2[4];
    __outbyte(0x70u, byte_140FC1EAA);
    __outbyte(0x71u, v8 % 0xA + 16 * (v8 / 0xA));
    if ( (unsigned __int8)byte_140FC1EAB > 9u )
    {
      v9 = a2[2];
      __outbyte(0x70u, byte_140FC1EAB);
      __outbyte(0x71u, v9 % 0xA + 16 * (v9 / 0xA));
    }
  }
  __outbyte(0x70u, 0xBu);
  v6 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  __outbyte(0x71u, v6 & 0x41 | 0x22);
  __outbyte(0x70u, 0xCu);
  __inbyte(0x71u);
  __outbyte(0x70u, 0xDu);
  __inbyte(0x71u);
  HalpReleaseCmosSpinLock();
  return 0LL;
}
