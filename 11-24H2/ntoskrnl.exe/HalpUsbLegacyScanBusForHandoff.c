/*
 * XREFs of HalpUsbLegacyScanBusForHandoff
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     __security_check_cookie
 *     HalpUsbLegacyDeviceHandoff
 *     HalpUsbLegacyReadPCIConfig
 *     memset_0
 */

__int16 HalpUsbLegacyScanBusForHandoff()
{
  __int64 v0; // rbx
  unsigned int i; // esi
  unsigned __int8 j; // bp
  char k; // di
  int PCIConfig; // eax
  __int64 v6; // [rsp+20h] [rbp-78h]
  __int64 v7; // [rsp+28h] [rbp-70h]
  unsigned __int16 v8[7]; // [rsp+30h] [rbp-68h] BYREF
  char v9; // [rsp+3Eh] [rbp-5Ah]

  memset_0(v8, 0, 0x40uLL);
  LODWORD(v0) = 0;
  for ( i = 0; i <= 0xFF; ++i )
  {
    for ( j = 0; j < 0x20u; ++j )
    {
      for ( k = 0; (unsigned __int8)k < 8u; ++k )
      {
        while ( 1 )
        {
          LODWORD(v7) = 2;
          LODWORD(v6) = 0;
          v0 = j & 0x1F | v0 & 0xFFFFFF00 | (32 * (k & 7u));
          PCIConfig = HalpUsbLegacyReadPCIConfig(32 * (k & 7u), i, v0, (__int64)v8, v6, v7);
          if ( !PCIConfig )
          {
            break;
          }
          LOWORD(PCIConfig) = v8[0] - 1;
          if ( (unsigned __int16)(v8[0] - 1) > 0xFFFDu )
          {
            break;
          }
          LODWORD(v7) = 16;
          LODWORD(v6) = 0;
          PCIConfig = HalpUsbLegacyReadPCIConfig(65533LL, i, (unsigned int)v0, (__int64)v8, v6, v7);
          if ( !PCIConfig )
          {
            goto LABEL_11;
          }
          LOWORD(PCIConfig) = HalpUsbLegacyDeviceHandoff(0LL, i, v0, v8, 0LL);
          if ( k )
          {
            goto LABEL_11;
          }
          if ( v9 >= 0 )
          {
            goto LABEL_12;
          }
          k = 1;
        }
        if ( !k )
        {
          break;
        }
LABEL_11:
        ;
      }
LABEL_12:
      ;
    }
  }
  return PCIConfig;
}
