/*
 * XREFs of AcpiInitializePortArbiter
 * Callers:
 *     AcpiArblibInitializeArbiter
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall AcpiInitializePortArbiter(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r9

  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(a1 + 256), (__int64)AcpiArblibUnpackRequirement);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v1 + 264), (__int64)AcpiArblibPackResource);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v2 + 272), (__int64)AcpiArblibUnpackResource);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v3 + 280), (__int64)AcpiArblibScoreRequirement);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v4 + 384), (__int64)&AcpiPortarbFindSuitableRange);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v5 + 392), (__int64)AcpiPortarbAddAllocation);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 400), (__int64)AcpiPortarbBacktrackAllocation);
  return ArbInitializeArbiterInstance(v8 + 136, *(_QWORD *)(v7 + 768), 1, v8);
}
