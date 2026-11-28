/*
 * XREFs of Feature_96623931__private_IsEnabledDeviceUsageNoInline @ 0x180021894
 * Callers:
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     Feature_96623931__private_IsEnabledFallback @ 0x1800218CC (Feature_96623931__private_IsEnabledFallback.c)
 */

__int64 Feature_96623931__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Reserved & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Reserved & 1;
  else
    return Feature_96623931__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Reserved), 3LL);
}
