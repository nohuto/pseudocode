/*
 * XREFs of ?GetMinTimeBetweenEscalationsMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKVReservedStateOrdinal@23@@Z @ 0x1800E3200
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800E208C (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMinTimeBetweenEscalationsMsByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  return *(unsigned int *)(a1
                         + 48LL
                         * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                           a1,
                                           a2,
                                           a3,
                                           a4)
                         + 404);
}
