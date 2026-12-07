/*
 * XREFs of AcpiInitializeMemoryArbiter
 * Callers:
 *     AcpiArblibInitializeArbiter
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall AcpiInitializeMemoryArbiter(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r9

  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(a1 + 256), (__int64)AcpiArblibUnpackRequirement);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v1 + 264), (__int64)AcpiArblibPackResource);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v2 + 272), (__int64)AcpiArblibUnpackResource);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v3 + 280), (__int64)AcpiArblibScoreRequirement);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v4 + 384), (__int64)AcpiMemarbFindSuitableRange);
  return ArbInitializeArbiterInstance(v6 + 136, *(_QWORD *)(v5 + 768), 3, v6);
}
