/*
 * XREFs of PnpIsNullGuid
 * Callers:
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall PnpIsNullGuid(void *Source2)
{
  return RtlCompareMemory(&CPER_EMPTY_GUID, Source2, 0x10uLL) == 16;
}
