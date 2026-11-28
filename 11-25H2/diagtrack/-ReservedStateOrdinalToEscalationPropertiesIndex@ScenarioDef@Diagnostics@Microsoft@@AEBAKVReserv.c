/*
 * XREFs of ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800E206C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DF080 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20B0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x1800E31E0 (-GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdi.c)
 *     ?GetReportingOptionByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AVEscalationReportingOption@23@VReservedStateOrdinal@23@@Z @ 0x1801516F0 (-GetReportingOptionByType@ScenarioDef@Diagnostics@Microsoft@@UEBA-AVEscalationReportingOption@23.c)
 *     ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x180151A10 (-GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@.c)
 *     ?IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z @ 0x1801537D0 (-IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015D318 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x18028CEC0 (-GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 252 )
    return 1LL;
  if ( a2 != 253 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioDef.h",
      a4);
  return 0LL;
}
