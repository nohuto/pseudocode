/*
 * XREFs of ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@K@Z @ 0x1802D0BE8
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180160074 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?DoFieldAggregationKeepFirst@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@@Z @ 0x1802D0A54 (-DoFieldAggregationKeepFirst@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@A.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@@Z @ 0x1802D0A90 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AE.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepRandom(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct JsonConstIterator *a2,
        unsigned int a3)
{
  int v4; // edx
  struct JsonConstIterator *v6; // rdx
  struct Microsoft::Diagnostics::AggregateField *v7; // rcx

  v4 = a3 + 1;
  if ( a3 + 1 < a3 )
    v4 = -1;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                       1LL,
                       v4) == 1 )
    Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(a1, a2);
  else
    Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepFirst(v7, v6);
}
