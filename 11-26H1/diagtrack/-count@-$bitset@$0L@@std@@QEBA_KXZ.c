/*
 * XREFs of ?count@?$bitset@$0L@@std@@QEBA_KXZ @ 0x1801D87DC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??R_lambda_2_@?2???$_Select_popcount_impl@KV_lambda_1_@?1??count@?$bitset@$0L@@std@@QEBA_KXZ@@std@@YA?A_TV_lambda_1_@?1??count@?$bitset@$0L@@1@QEBA_KXZ@@Z@QEBA@K@Z @ 0x1801D8834 (--R_lambda_2_@-2---$_Select_popcount_impl@KV_lambda_1_@-1--count@-$bitset@$0L@@std@@QEBA_KXZ@@st.c)
 */

unsigned __int64 __fastcall std::bitset<11>::count(unsigned int *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  if ( _isa_available >= 2 )
    return (int)__R_lambda_2___2_____Select_popcount_impl_KV_lambda_1___1__count___bitset__0L__std__QEBA_KXZ__std__YA_A_TV_lambda_1___1__count___bitset__0L__1_QEBA_KXZ__Z_QEBA_K_Z(
                  a1,
                  v1);
  else
    return (unsigned __int64)(16843009
                            * (((((_DWORD)v1 - (((unsigned int)v1 >> 1) & 0x55555555)) & 0x33333333)
                              + ((((unsigned int)v1 - (((unsigned int)v1 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                              + (((((_DWORD)v1 - (((unsigned int)v1 >> 1) & 0x55555555)) & 0x33333333)
                                + ((((unsigned int)v1 - (((unsigned int)v1 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
}
