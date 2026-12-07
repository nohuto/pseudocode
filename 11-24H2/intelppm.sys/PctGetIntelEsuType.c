/*
 * XREFs of PctGetIntelEsuType
 * Callers:
 *     ConfigureIntelEmu
 *     InitDriver
 *     InitEnergyCounters
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 */

__int64 PctGetIntelEsuType()
{
  int v0; // ebx
  unsigned int v1; // edi
  _DWORD *v2; // rax
  unsigned int i; // ecx
  _DWORD *j; // rax
  _BYTE v6[4]; // [rsp+20h] [rbp-89h] BYREF
  __int16 v7; // [rsp+24h] [rbp-85h] BYREF
  _DWORD v8[6]; // [rsp+28h] [rbp-81h] BYREF
  _DWORD v9[44]; // [rsp+40h] [rbp-69h] BYREF

  v0 = 0;
  v8[0] = 55;
  v6[0] = 0;
  v7 = 0;
  v8[1] = 74;
  v1 = 2;
  v8[2] = 90;
  v8[3] = 93;
  v8[4] = 77;
  v8[5] = 76;
  v9[0] = 92;
  v9[1] = 60;
  v9[2] = 69;
  v9[3] = 70;
  v9[4] = 63;
  v9[5] = 86;
  v9[6] = 79;
  v9[7] = 61;
  v9[8] = 71;
  v9[9] = 85;
  v9[10] = 87;
  v9[11] = 133;
  v9[12] = 42;
  v9[13] = 45;
  v9[14] = 58;
  v9[15] = 62;
  v9[16] = 78;
  v9[17] = 94;
  v9[18] = 142;
  v9[19] = 158;
  v9[20] = 125;
  v9[21] = 126;
  v9[22] = 138;
  v9[23] = 140;
  v9[24] = 141;
  v9[25] = 165;
  v9[26] = 166;
  v9[27] = 167;
  v9[28] = 151;
  v9[29] = 154;
  v9[30] = 190;
  v9[31] = 183;
  v9[32] = 186;
  v9[33] = 191;
  v9[34] = 156;
  v9[35] = 170;
  v9[36] = 172;
  v9[37] = 181;
  v9[38] = 197;
  v9[39] = 198;
  v9[40] = 189;
  v9[41] = 188;
  v9[42] = 204;
  v9[43] = 213;
  GetCPUFamilyAndModel(&v7, v6);
  if ( ((unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
     || v7 == 6 && v6[0] != 0xD5)
    && v7 == 6 )
  {
    v2 = v8;
    for ( i = 0; i < 6; ++i )
    {
      if ( v6[0] == *v2 )
      {
        return 0;
      }
      ++v2;
    }
    for ( j = v9; v6[0] != *j; ++j )
    {
      if ( (unsigned int)++v0 >= 0x2C )
      {
        return v1;
      }
    }
    return 1;
  }
  return v1;
}
