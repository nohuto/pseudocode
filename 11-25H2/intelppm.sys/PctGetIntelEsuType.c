/*
 * XREFs of PctGetIntelEsuType
 * Callers:
 *     ConfigureIntelEmu
 *     InitDriver
 *     InitEnergyCounters
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 */

__int64 PctGetIntelEsuType()
{
  int v0; // ebx
  unsigned int v1; // esi
  bool v2; // zf
  _DWORD *v3; // rax
  unsigned int i; // ecx
  _DWORD *j; // rax
  int v7; // [rsp+28h] [rbp-E0h] BYREF
  int v8; // [rsp+2Ch] [rbp-DCh] BYREF
  _DWORD v9[6]; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v10[48]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v9[0] = 55;
  LOBYTE(v7) = 0;
  LOWORD(v8) = 0;
  v9[1] = 74;
  v1 = 2;
  v9[2] = 90;
  v9[3] = 93;
  v9[4] = 77;
  v9[5] = 76;
  v10[0] = 92;
  v10[1] = 60;
  v10[2] = 69;
  v10[3] = 70;
  v10[4] = 63;
  v10[5] = 86;
  v10[6] = 79;
  v10[7] = 61;
  v10[8] = 71;
  v10[9] = 85;
  v10[10] = 87;
  v10[11] = 133;
  v10[12] = 42;
  v10[13] = 45;
  v10[14] = 58;
  v10[15] = 62;
  v10[16] = 78;
  v10[17] = 94;
  v10[18] = 142;
  v10[19] = 158;
  v10[20] = 125;
  v10[21] = 126;
  v10[22] = 138;
  v10[23] = 140;
  v10[24] = 141;
  v10[25] = 165;
  v10[26] = 166;
  v10[27] = 167;
  v10[28] = 151;
  v10[29] = 154;
  v10[30] = 190;
  v10[31] = 183;
  v10[32] = 186;
  v10[33] = 191;
  v10[34] = 156;
  v10[35] = 170;
  v10[36] = 172;
  v10[37] = 181;
  v10[38] = 197;
  v10[39] = 198;
  v10[40] = 189;
  v10[41] = 188;
  v10[42] = 204;
  v10[43] = 213;
  v10[44] = 1;
  v10[45] = 3;
  GetCPUFamilyAndModel(&v8, &v7);
  if ( !(unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && (_WORD)v8 == 6
    && (_BYTE)v7 == 0xD5
    || !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && (((_BYTE)v7 - 1) & 0xFD) == 0 )
  {
    return v1;
  }
  if ( !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (_WORD)v8 == 6;
LABEL_11:
    if ( !v2 )
    {
      return v1;
    }
    goto LABEL_12;
  }
  if ( (_WORD)v8 != 6 )
  {
    if ( (_WORD)v8 != 18 )
    {
      return v1;
    }
    v2 = (((_BYTE)v7 - 1) & 0xFD) == 0;
    goto LABEL_11;
  }
LABEL_12:
  v3 = v9;
  for ( i = 0; i < 6; ++i )
  {
    if ( (unsigned __int8)v7 == *v3 )
    {
      return 0;
    }
    ++v3;
  }
  for ( j = v10; (unsigned __int8)v7 != *j; ++j )
  {
    if ( (unsigned int)++v0 >= 0x2E )
    {
      return v1;
    }
  }
  return 1;
}
