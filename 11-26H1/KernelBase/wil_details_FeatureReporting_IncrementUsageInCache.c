/*
 * XREFs of wil_details_FeatureReporting_IncrementUsageInCache @ 0x180116F44
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C2744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800C2AE8 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800CB2F0 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  signed __int32 v4; // r10d
  BOOL v7; // ebx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 4;
  while ( 1 )
  {
    a4[1] = 0;
    v8 = v4 | 1;
    if ( ((v4 & 0x4000) != 0) != v7 )
    {
      if ( (v4 & 0x3FE0) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = v4 & 0xFFFFC01E | 1;
      }
      v9 = 0;
      v10 = v8 & 0xFFFFBFFF;
      if ( a2 == 4 )
        v9 = 0x4000;
      v8 = v9 | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = v11 + a3;
    if ( v11 + a3 > 0x1FF || v12 < v11 )
    {
      LOWORD(v12) = a3;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0,
                             v4);
    if ( v4 == (_DWORD)result )
      break;
    v4 = result;
  }
  a4[4] = 0;
  *a4 = !(v4 & 1);
  return result;
}
