/*
 * XREFs of ?count@?$bitset@$0L@@std@@QEBA_KXZ @ 0x180213FE0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::bitset<11>::count(unsigned int *a1)
{
  unsigned int v1; // ecx

  if ( _isa_available >= 2 )
    return (int)__popcnt(*a1);
  v1 = *a1 - ((*a1 >> 1) & 0x55555555);
  return (unsigned __int64)(16843009
                          * (((v1 & 0x33333333)
                            + ((v1 >> 2) & 0x33333333)
                            + (((v1 & 0x33333333) + ((v1 >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
}
