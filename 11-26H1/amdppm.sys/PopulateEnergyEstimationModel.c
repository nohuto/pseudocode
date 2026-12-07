/*
 * XREFs of PopulateEnergyEstimationModel
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     memset
 *     ProcLibTraceInvalidPowerCurve
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall PopulateEnergyEstimationModel(unsigned __int8 a1, int *a2)
{
  int v3; // edi
  unsigned int v4; // edx
  unsigned int i; // r9d
  unsigned int v6; // r11d
  unsigned int v7; // r10d
  unsigned int v8; // r10d
  NTSTATUS result; // eax
  int v10; // ecx
  int v11; // [rsp+20h] [rbp-1B8h]
  int v12[4]; // [rsp+30h] [rbp-1A8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-198h] BYREF

  v3 = a1;
  v12[0] = 0;
  memset(a2, 0, 0x100uLL);
  ReadEnergyEquation(v3, (__int64)a2);
  if ( (int)ReadPowerCurve(v3, (__int64)a2) >= 0 )
  {
    v4 = ((unsigned int)a2[1] >> 1) & 0x7F;
    if ( v4 < 2 || (unsigned __int8)a2[v4 + 1] > 0x64u || (a2[2] & 0xFFFFFF00) > 0x3E8000 )
    {
LABEL_12:
      ProcLibTraceInvalidPowerCurve(v3, v4, a2 + 2);
    }
    else
    {
      for ( i = 1; i < v4; ++i )
      {
        v6 = a2[i + 1];
        v7 = a2[i + 2];
        if ( (unsigned __int8)v7 <= (unsigned __int8)v6 )
        {
          goto LABEL_12;
        }
        v8 = v7 >> 8;
        if ( v8 < v6 >> 8 || v8 > 0x3E80 )
        {
          goto LABEL_12;
        }
      }
      a2[1] |= 1u;
    }
  }
  v11 = v3;
  result = RtlStringCchPrintfW(
             pszDest,
             0xC0uLL,
             L"%s\\EfficiencyClass\\%d",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU",
             v11);
  if ( result < 0
    || (result = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", v12), result < 0)
    || (v10 = v12[0], result = v12[0] - 1, (unsigned int)(v12[0] - 1) > 0x3E7F) )
  {
    v10 = 750;
  }
  *a2 = v10;
  return result;
}
