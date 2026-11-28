/*
 * XREFs of ??$_Construct_in_place@UValueTypePair@@AEAU1@@std@@YAXAEAUValueTypePair@@0@Z @ 0x1802748A0
 * Callers:
 *     ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x1802780A4 (-SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180295500 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ValueTypePair *__fastcall std::_Construct_in_place<ValueTypePair,ValueTypePair &>(
        ValueTypePair *a1,
        const struct ValueTypePair *a2)
{
  return ValueTypePair::ValueTypePair(a1, a2);
}
