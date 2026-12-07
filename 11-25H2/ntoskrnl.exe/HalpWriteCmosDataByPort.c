/*
 * XREFs of HalpWriteCmosDataByPort
 * Callers:
 *     HalpWriteStdCmosData
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpWriteCmosDataByPort(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned __int8 v9; // al
  unsigned int v10; // r8d

  v6 = a3 + a5;
  v7 = a3;
  HalpAcquireCmosSpinLock();
  v8 = 0LL;
  while ( v7 < v6 )
  {
    v9 = v7++;
    __outbyte(0x70u, v9);
    __outbyte(0x71u, *(_BYTE *)(v8 + a4));
    v8 = (unsigned int)(v8 + 1);
  }
  HalpReleaseCmosSpinLock();
  return v10;
}
