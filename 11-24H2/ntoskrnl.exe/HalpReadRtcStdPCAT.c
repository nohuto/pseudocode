/*
 * XREFs of HalpReadRtcStdPCAT
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpReadRtcStdPCAT(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // r8
  char v7; // al
  unsigned int v8; // r8d
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al

  v4 = a1 + a3;
  v5 = a1;
  HalpAcquireCmosSpinLock();
  v6 = 0LL;
  do
  {
    __outbyte(0x70u, 0xAu);
    v7 = __inbyte(0x71u);
  }
  while ( v7 < 0 );
  while ( v5 < v4 )
  {
    v10 = v5++;
    __outbyte(0x70u, v10);
    v11 = __inbyte(0x71u);
    *(_BYTE *)(v6 + a2) = v11;
    v6 = (unsigned int)(v6 + 1);
  }
  HalpReleaseCmosSpinLock();
  return v8;
}
