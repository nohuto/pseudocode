/*
 * XREFs of ??1IPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019418C
 * Callers:
 *     _Microsoft::Diagnostics::UserNamePrivacyGuardPattern::UserNamePrivacyGuardPattern_::_1_::dtor$0 @ 0x180354661 (_Microsoft--Diagnostics--UserNamePrivacyGuardPattern--UserNamePrivacyGuardPattern_--_1_--dtor$0.c)
 *     _std::make_unique_Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern_0__::_1_::dtor$2 @ 0x1803770EC (_std--make_unique_Microsoft--Diagnostics--DeviceNamePrivacyGuardPattern_0__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::~IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IPrivacyGuardPattern *)((char *)this + 8));
}
