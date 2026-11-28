/*
 * XREFs of wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180136824
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C2744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800C2AE8 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800CB2F0 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  signed __int32 v4; // r10d
  BOOL v7; // ebx
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 5;
  while ( 1 )
  {
    a4[1] = 0;
    v8 = v4 | 1;
    if ( ((v4 & 0x400000) != 0) != v7 )
    {
      if ( (v4 & 0x3F8000) != 0 )
      {
        v9 = 5;
        if ( a2 != 1 )
          v9 = 1;
        a4[2] = v9;
        a4[1] = (v8 >> 15) & 0x7F;
        v8 = v4 & 0xFFC07FFE | 1;
      }
      v10 = 0;
      if ( a2 == 5 )
        v10 = 0x400000;
      v8 = v8 & 0xFFBFFFFF | v10;
    }
    v11 = (v8 >> 15) & 0x7F;
    v12 = v11 + a3;
    if ( v11 + a3 > 0x7F || v12 < v11 )
    {
      v12 = a3;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v8 ^ (v8 ^ (v12 << 15)) & 0x3F8000, v4);
    if ( v4 == (_DWORD)result )
      break;
    v4 = result;
  }
  a4[4] = 0;
  *a4 = !(v4 & 1);
  return result;
}
