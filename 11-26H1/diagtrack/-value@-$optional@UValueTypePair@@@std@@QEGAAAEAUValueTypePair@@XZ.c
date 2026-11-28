/*
 * XREFs of ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x1802CDDC4
 * Callers:
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CD3A0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802CD650 (-ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18024D8A0 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

__int64 __fastcall std::optional<ValueTypePair>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) )
    std::_Throw_bad_optional_access();
  return a1;
}
