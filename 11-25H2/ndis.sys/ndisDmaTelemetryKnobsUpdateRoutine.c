/*
 * XREFs of ndisDmaTelemetryKnobsUpdateRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ndisDmaTelemetryUpdateBucketSchema
 *     wcscmp_0
 */

__int64 __fastcall ndisDmaTelemetryKnobsUpdateRoutine(void *a1, const struct KnobDescriptor *a2, __int64 a3)
{
  if ( !wcscmp_0(L"DmaTelemetryBucketMasks", a2->Name) )
  {
    ndisDmaTelemetryUpdateBucketSchema(a3);
  }
  return 0LL;
}
