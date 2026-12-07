/*
 * XREFs of Feature_ValNumLoc_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ValNumLoc__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_ValNumLoc__private_IsEnabledDeviceUsageNoInline
 *     Feature_ValNumLoc__private_IsEnabledNoReportingNoInline
 *     Feature_ValNumLoc__private_IsEnabledOtherReporting
 */

__int64 __fastcall Feature_ValNumLoc_IsEnabledWithReporting(int a1)
{
  unsigned int v1; // ebx
  int IsEnabledDeviceUsageNoInline; // eax

  v1 = 0;
  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ValNumLoc__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ValNumLoc__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_ValNumLoc__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_ValNumLoc__private_IsEnabledNoReportingNoInline();
  }
  LOBYTE(v1) = IsEnabledDeviceUsageNoInline != 0;
  return v1;
}
