/*
 * XREFs of ??1IPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A38E8
 * Callers:
 *     _Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::DeviceNamePrivacyGuardPattern_::_1_::dtor$0 @ 0x18036F194 (_Microsoft--Diagnostics--DeviceNamePrivacyGuardPattern--DeviceNamePrivacyGuardPattern_--_1_--dto.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::~IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
