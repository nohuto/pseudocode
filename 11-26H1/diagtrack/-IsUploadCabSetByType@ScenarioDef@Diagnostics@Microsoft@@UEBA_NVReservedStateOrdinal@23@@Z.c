/*
 * XREFs of ?IsUploadCabSetByType@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVReservedStateOrdinal@23@@Z @ 0x1800EB0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800EC514 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioDef::IsUploadCabSetByType(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(a1
                  + 48LL
                  * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                    a1,
                                    a2)
                  + 412);
}
