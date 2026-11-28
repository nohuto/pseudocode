/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180264A24
 * Callers:
 *     _std::_Construct_in_place_Microsoft::Diagnostics::LastBootTimeMetadata__::_1_::dtor$0 @ 0x180370326 (_std--_Construct_in_place_Microsoft--Diagnostics--LastBootTimeMetadata__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1803704A9 (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x18037050F (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x180370537 (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
