/*
 * XREFs of Feature_1722779960__private_IsEnabledDeviceUsageNoInline @ 0x1800226A8
 * Callers:
 *     CheckReportPowerEvent @ 0x180001AB0 (CheckReportPowerEvent.c)
 * Callees:
 *     Feature_1722779960__private_IsEnabledFallback @ 0x1800226E0 (Feature_1722779960__private_IsEnabledFallback.c)
 */

__int64 Feature_1722779960__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.SectorSize & 0x10) != 0 )
    return WPP_MAIN_CB.SectorSize & 1;
  else
    return Feature_1722779960__private_IsEnabledFallback(*(unsigned int *)&WPP_MAIN_CB.SectorSize, 3LL);
}
