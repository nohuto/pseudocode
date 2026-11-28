/*
 * XREFs of Feature_2860937528__private_IsEnabledDeviceUsageNoInline @ 0x14001297C
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 * Callees:
 *     Feature_2860937528__private_IsEnabledFallback @ 0x1400129B4 (Feature_2860937528__private_IsEnabledFallback.c)
 */

__int64 Feature_2860937528__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_2860937528__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3LL);
}
