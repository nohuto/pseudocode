/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180263224
 * Callers:
 *     _std::_Construct_in_place_Microsoft::Diagnostics::LastBootTimeMetadata__::_1_::dtor$0 @ 0x18036EC08 (_std--_Construct_in_place_Microsoft--Diagnostics--LastBootTimeMetadata__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x18036ED8B (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x18036EDF1 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x18036EE19 (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
