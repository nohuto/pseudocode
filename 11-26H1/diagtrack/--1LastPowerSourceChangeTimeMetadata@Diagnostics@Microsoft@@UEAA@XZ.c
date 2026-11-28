/*
 * XREFs of ??1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A8708
 * Callers:
 *     ??_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A8740 (--_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::~LastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
