/*
 * XREFs of ??1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A88B0
 * Callers:
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A8910 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::BuildStringMetadata::~BuildStringMetadata(
        Microsoft::Diagnostics::BuildStringMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this);
}
