/*
 * XREFs of ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802631F0
 * Callers:
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180263238 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802673D0 (--_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802688B4 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x18036EE85 (_Microsoft--Diagnostics--IsContinuumSessionActiveMetadata--IsContinuumSessionActive_ea_18036EE85.c)
 *     _Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata_::_1_::dtor$0 @ 0x18036EE97 (_Microsoft--Diagnostics--LastDeviceArrivalTimeMetadata--LastDeviceArrivalTimeMetadata_--_1_--dto.c)
 *     _Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata_::_1_::dtor$0 @ 0x18036EED0 (_Microsoft--Diagnostics--IdleDetectorMetadata--IdleDetectorMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7368 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800DEE4C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(char **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 5);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)(this + 2));
  *this = (char *)&Microsoft::Diagnostics::Metadata::`vftable';
}
