/*
 * XREFs of HalpValidPCISlot
 * Callers:
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 * Callees:
 *     __security_check_cookie
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 */

char __fastcall HalpValidPCISlot(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 v3; // si
  unsigned __int16 v4; // di
  unsigned int v6; // ebx
  _WORD v7[7]; // [rsp+30h] [rbp-38h] BYREF
  char v8[2]; // [rsp+3Eh] [rbp-2Ah] BYREF

  v3 = a2;
  v4 = a1;
  if ( a3 < 0x100 )
  {
    if ( (a3 & 0xE0) == 0 )
    {
      return 1;
    }
    v6 = a3 & 0xFFFFFF1F;
    HalpReadPCIConfig(a1, a2, a3 & 0xFFFFFF1F, v7, 0, 16);
    if ( v7[0] != 0xFFFF )
    {
      if ( v8[0] < 0 )
      {
        return 1;
      }
      if ( v7[0] == 0x8086 && v7[1] == 4654 )
      {
        v8[0] |= 0x80u;
        HalpWritePCIConfig(v4, v3, v6, v8, 0xEu, 1u);
        return 1;
      }
    }
  }
  return 0;
}
