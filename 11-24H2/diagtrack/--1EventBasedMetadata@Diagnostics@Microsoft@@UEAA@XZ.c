/*
 * XREFs of ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802649F0
 * Callers:
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180264A38 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268FB0 (--_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026A494 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x1803705A3 (_Microsoft--Diagnostics--IsContinuumSessionActiveMetadata--IsContinuumSessionActive_ea_1803705A3.c)
 *     _Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata_::_1_::dtor$0 @ 0x1803705B5 (_Microsoft--Diagnostics--LastDeviceArrivalTimeMetadata--LastDeviceArrivalTimeMetadata_--_1_--dto.c)
 *     _Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata_::_1_::dtor$0 @ 0x1803705EE (_Microsoft--Diagnostics--IdleDetectorMetadata--IdleDetectorMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7388 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800DEE6C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(char **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 5);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)(this + 2));
  *this = (char *)&Microsoft::Diagnostics::Metadata::`vftable';
}
