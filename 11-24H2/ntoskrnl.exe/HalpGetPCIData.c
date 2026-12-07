/*
 * XREFs of HalpGetPCIData
 * Callers:
 *     HalGetBusDataByOffset
 *     HalpPciReadSecondaryBusNumber
 * Callees:
 *     __security_check_cookie
 *     HalpReadPCIConfig
 *     memmove
 */

__int64 __fastcall HalpGetPCIData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int Size)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  char v10; // r12
  unsigned int v11; // esi
  unsigned __int16 v12; // r15
  unsigned int v13; // esi
  __int64 v14; // rdx
  char v16[64]; // [rsp+30h] [rbp-98h] BYREF

  v6 = a5;
  v7 = 4096;
  if ( Size <= 0x1000 )
  {
    v7 = Size;
  }
  v10 = a2;
  v11 = 0;
  v12 = a1;
  if ( a5 < 0x40 )
  {
    HalpReadPCIConfig(a1, a2, a3, v16, 0, 0x40u);
    v13 = 2;
    if ( *(_WORD *)v16 != 0xFFFF )
    {
      v13 = 64;
    }
    if ( v13 >= a5 )
    {
      v11 = v13 - a5;
      if ( v11 > v7 )
      {
        v11 = v7;
      }
      memmove(a4, &v16[a5], v11);
      a4 += v11;
      v6 = v11 + a5;
      v7 -= v11;
      goto LABEL_10;
    }
    return 0LL;
  }
  HalpReadPCIConfig(a1, a2, a3, v16, 0, 4u);
  if ( *(_WORD *)v16 == 0xFFFF )
  {
    return 0LL;
  }
LABEL_10:
  if ( v7 )
  {
    if ( v6 >= 0x40 )
    {
      LOBYTE(v14) = v10;
      HalpReadPCIConfig(v12, v14, a3, a4, v6, v7);
      v11 += v7;
    }
  }
  return v11;
}
