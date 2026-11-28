/*
 * XREFs of Feature_1995067705__private_IsEnabledDeviceUsageNoInline @ 0x1800226FC
 * Callers:
 *     CheckReportPowerEvent @ 0x180001AB0 (CheckReportPowerEvent.c)
 * Callees:
 *     Feature_1995067705__private_IsEnabledFallback @ 0x180022734 (Feature_1995067705__private_IsEnabledFallback.c)
 */

__int64 Feature_1995067705__private_IsEnabledDeviceUsageNoInline()
{
  if ( (*(_BYTE *)(&WPP_MAIN_CB.Reserved + 1) & 0x10) != 0 )
    return *(_BYTE *)(&WPP_MAIN_CB.Reserved + 1) & 1;
  else
    return Feature_1995067705__private_IsEnabledFallback(*((unsigned int *)&WPP_MAIN_CB.Reserved + 2), 3LL);
}
