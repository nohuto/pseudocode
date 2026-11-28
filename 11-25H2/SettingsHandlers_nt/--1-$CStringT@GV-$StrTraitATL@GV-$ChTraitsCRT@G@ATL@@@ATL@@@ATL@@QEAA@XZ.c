/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180291EF8
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x1802E2798 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x1802E27F2 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x1802E2816 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x1802E283A (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x1802E2870 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x1802E2882 (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1802E2894 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1802E28AA (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1802E28C0 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x1802E28D6 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x1802E28EC (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x1802E2902 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x1802E2918 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x1802E292E (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x1802E2944 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1802E29D8 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$1 @ 0x1802E29EA (_StartList--GetLogonConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1802E2A0E (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x1802E2A68 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x1802E2A8C (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$5 @ 0x1802E2A9E (_StartList--HandleFirstTime_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802E2AB0 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x1802E2AF8 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x1802E2B2E (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1802E2B52 (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x1802E2B76 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_1802E2B76.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x1802E2BE2 (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x1802E2C06 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
