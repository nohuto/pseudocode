/*
 * XREFs of HalpUsbLegacyStopOhciInterrupt
 * Callers:
 *     HalpStopLegacyUsbInterruptsInternal
 * Callees:
 *     __security_check_cookie
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     HalpUsbLegacyReadPCIConfig
 *     KeStallExecutionProcessor
 *     memset_0
 */

char __fastcall HalpUsbLegacyStopOhciInterrupt(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  _DWORD *v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-78h]
  __int64 v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[16]; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+50h] [rbp-48h]

  memset_0(v12, 0, 0x40uLL);
  v5 = 0;
  LODWORD(v11) = 64;
  LODWORD(v10) = 0;
  LOBYTE(v7) = HalpUsbLegacyReadPCIConfig(v6, a2, a3, (__int64)v12, v10, v11);
  if ( (v12[4] & 2) != 0 )
  {
    LOBYTE(v7) = v13 & 0xF0;
    if ( (v13 & 0xFFFFFFF0) != 0 )
    {
      v7 = (_DWORD *)HalpMap(v13 & 0xFFFFFFF0, 1u, 1u, 0, 4u, 0LL);
      v8 = (unsigned __int64)v7;
      if ( v7 )
      {
        if ( (v7[1] & 0x100) != 0 )
        {
          if ( v7[1] != 256 || v7[4] )
          {
            v7[5] = 64;
            v7[4] = -1073741824;
            v7[2] = 8;
            do
            {
              KeStallExecutionProcessor(0x3E8u);
              if ( (*(_DWORD *)(v8 + 4) & 0x100) == 0 )
              {
                break;
              }
              ++v5;
            }
            while ( v5 < 0x1F4 );
          }
          else
          {
            v7[1] = 0;
          }
        }
        *(_DWORD *)(v8 + 20) = 0x80000000;
        LOBYTE(v7) = HalpUnmapVirtualAddress(v8, 1u, 0);
      }
    }
  }
  return (char)v7;
}
