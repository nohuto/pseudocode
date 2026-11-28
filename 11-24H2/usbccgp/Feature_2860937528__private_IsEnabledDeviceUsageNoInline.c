/*
 * XREFs of Feature_2860937528__private_IsEnabledDeviceUsageNoInline @ 0x140012F2C
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 * Callees:
 *     Feature_2860937528__private_IsEnabledFallback @ 0x140012F64 (Feature_2860937528__private_IsEnabledFallback.c)
 */

__int64 Feature_2860937528__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DpcData & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DpcData & 1;
  else
    return Feature_2860937528__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DpcData), 3LL);
}
