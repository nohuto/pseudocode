/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18023BED8
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x180288D27 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x180288D81 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x180288DA5 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x180288DC9 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x180288DFF (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x180288E11 (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x180288E23 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x180288E39 (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x180288E4F (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180288E65 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x180288E7B (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180288E91 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180288EA7 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x180288EBD (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180288ED3 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x180288F6A (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$1 @ 0x180288F7C (_StartList--GetLogonConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x180288FA0 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180288FFA (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x18028901E (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$5 @ 0x180289030 (_StartList--HandleFirstTime_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180289042 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x18028908A (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x1802890C0 (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1802890F6 (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x180289108 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_180289108.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x180289174 (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x180289198 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
