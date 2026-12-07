/*
 * XREFs of HalpWriteRtcStdPCAT
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpWriteRtcStdPCAT(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // r8
  char v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned int v11; // r8d
  unsigned __int8 v13; // al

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
  __outbyte(0x70u, 0xBu);
  v8 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  v9 = v8 | 0x80;
  while ( 1 )
  {
    __outbyte(0x71u, v9);
    if ( v5 >= v4 )
    {
      break;
    }
    v13 = v5++;
    __outbyte(0x70u, v13);
    v9 = *(_BYTE *)(v6 + a2);
    v6 = (unsigned int)(v6 + 1);
  }
  __outbyte(0x70u, 0xBu);
  v10 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  __outbyte(0x71u, v10 & 0x7F);
  HalpReleaseCmosSpinLock();
  return v11;
}
