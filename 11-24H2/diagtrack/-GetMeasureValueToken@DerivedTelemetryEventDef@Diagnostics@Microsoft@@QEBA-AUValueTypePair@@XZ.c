/*
 * XREFs of ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x180279334
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x18029805C (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18008E4F8 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

ValueTypePair *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
        __int64 a1,
        ValueTypePair *a2)
{
  ValueTypePair::ValueTypePair(a2, (const struct ValueTypePair *)(a1 + 224));
  return a2;
}
