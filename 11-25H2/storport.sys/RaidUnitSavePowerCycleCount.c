/*
 * XREFs of RaidUnitSavePowerCycleCount
 * Callers:
 *     RaidDeleteUnit
 *     RaidUnitSavePowerCycleCountWorker
 * Callees:
 *     PortRegistryWriteDeviceKey
 */

__int64 __fastcall RaidUnitSavePowerCycleCount(__int64 a1)
{
  UNICODE_STRING v3; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v3 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Storport");
  RtlInitUnicodeString(&v3, L"PowerCycleCount");
  return PortRegistryWriteDeviceKey(
           *(_DEVICE_OBJECT **)(a1 + 8),
           &DestinationString,
           (__int64)&v3,
           4u,
           (void *)(a1 + 3352),
           4u);
}
