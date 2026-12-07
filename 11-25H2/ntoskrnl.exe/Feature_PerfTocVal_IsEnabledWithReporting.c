/*
 * XREFs of Feature_PerfTocVal_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PerfTocVal__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_PerfTocVal__private_IsEnabledDeviceUsageNoInline
 *     Feature_PerfTocVal__private_IsEnabledNoReportingNoInline
 *     Feature_PerfTocVal__private_IsEnabledOtherReporting
 */

__int64 __fastcall Feature_PerfTocVal_IsEnabledWithReporting(int a1)
{
  unsigned int v1; // ebx
  int IsEnabledDeviceUsageNoInline; // eax

  v1 = 0;
  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_PerfTocVal__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_PerfTocVal__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_PerfTocVal__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_PerfTocVal__private_IsEnabledNoReportingNoInline();
  }
  LOBYTE(v1) = IsEnabledDeviceUsageNoInline != 0;
  return v1;
}
