/*
 * XREFs of PciSaveCapabilityPointers
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     PciCfgGetCapabilityRegistersToCapture
 *     PciReadDeviceConfig
 */

__int64 __fastcall PciSaveCapabilityPointers(__int64 a1, PRTL_BITMAP BitMapHeader)
{
  unsigned int v4; // r8d
  unsigned __int8 v5; // di
  unsigned __int8 v6; // al
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned __int8 v9; // al
  unsigned __int8 v10[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int8 v11[4]; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned __int8 v12[4]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h]

  v10[0] = 0;
  *(_WORD *)v11 = 0;
  v14 = 0LL;
  v15 = 0;
  v13 = 0;
  *(_WORD *)v12 = 0;
  PciReadDeviceConfig(a1, v12, 6u, 2u);
  if ( (v12[0] & 0x10) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 52) || *(_BYTE *)(a1 + 52) == 1 )
    {
      v4 = 52;
      v5 = 64;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 52) != 2 )
      {
        return 3221225485LL;
      }
      v5 = 72;
      v4 = 20;
    }
    PciReadDeviceConfig(a1, v10, v4, 1u);
    v6 = v10[0];
    *(_BYTE *)(a1 + 54) = v10[0];
    while ( 1 )
    {
      if ( !v6 )
      {
        return 0LL;
      }
      if ( v6 < v5 || (v6 & 3) != 0 || v6 == 0xFF )
      {
        return 3221225862LL;
      }
      PciReadDeviceConfig(a1, v11, v6, 2u);
      if ( v11[0] > 0xDu )
      {
        switch ( v11[0] )
        {
          case 0xEu:
            goto LABEL_46;
          case 0x10u:
            *(_BYTE *)(a1 + 64) = v10[0];
            break;
          case 0x11u:
            v9 = v10[0];
            if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x26u) )
            {
              v9 = 0;
            }
            *(_BYTE *)(a1 + 61) = v9;
            break;
          case 0x13u:
            *(_BYTE *)(a1 + 59) = v10[0];
            break;
          case 0x15u:
            *(_BYTE *)(a1 + 65) = v10[0];
            break;
        }
      }
      else
      {
        switch ( v11[0] )
        {
          case 0xDu:
            if ( *(_BYTE *)(a1 + 52) == 1 )
            {
              *(_BYTE *)(a1 + 56) = v10[0];
            }
            break;
          case 1u:
            *(_BYTE *)(a1 + 55) = v10[0];
            break;
          case 2u:
LABEL_46:
            *(_BYTE *)(a1 + 57) = v10[0];
            break;
          case 5u:
            *(_BYTE *)(a1 + 60) = v10[0];
            break;
          case 7u:
            *(_BYTE *)(a1 + 58) = v10[0];
            break;
          default:
            if ( v11[0] == 8
              && (int)EmClientQueryRuleState((__int64)&GUID_EM_CPU_TYPE_AMD, (__int64)&v13) >= 0
              && v13 == 2 )
            {
              v8 = v10[0];
              if ( !*(_BYTE *)(a1 + 62) )
              {
                *(_BYTE *)(a1 + 62) = v10[0];
              }
              PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, v8, 4u);
              if ( (WORD1(v14) & 0xF800) == 0xA800 )
              {
                *(_BYTE *)(a1 + 63) = v10[0];
              }
            }
            break;
        }
      }
      result = PciCfgGetCapabilityRegistersToCapture(a1, v10[0], v11[0], 1, BitMapHeader);
      if ( (int)result < 0 )
      {
        return result;
      }
      v6 = v11[1];
      v10[0] = v11[1];
    }
  }
  return 0LL;
}
