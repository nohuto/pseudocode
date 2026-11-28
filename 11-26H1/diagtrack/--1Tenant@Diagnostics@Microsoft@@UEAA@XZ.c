/*
 * XREFs of ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180303DE8
 * Callers:
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180303D54 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180303FB0 (--_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180304914 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803055B0 (--1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$0 @ 0x180389793 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$0 @ 0x1803898E9 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$0 @ 0x1803899F9 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180030F50 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::~Tenant(Microsoft::Diagnostics::Tenant *this)
{
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((_QWORD *)this + 15);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((_QWORD *)this + 14);
}
