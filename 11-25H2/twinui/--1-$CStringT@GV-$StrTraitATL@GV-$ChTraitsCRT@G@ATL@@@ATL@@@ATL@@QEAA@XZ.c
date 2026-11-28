/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18039E434
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x1803C3912 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x1803C3924 (_SetRunningState_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1803C396C (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1803C3982 (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1803C3998 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x1803C39AE (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x1803C39C4 (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x1803C39DA (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x1803C39F0 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x1803C3A06 (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x1803C3A1C (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1803C3AB0 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::BuildConfigList_::_1_::dtor$0 @ 0x1803C3AC2 (_StartList--BuildConfigList_--_1_--dtor$0.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x1803C3AD4 (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1803C3AF8 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x1803C3B76 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x1803C3B9A (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$5 @ 0x1803C3BAC (_StartList--HandleFirstTime_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1803C3BBE (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x1803C3C06 (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1803C3C2A (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x1803C3C4E (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_1803C3C4E.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x1803C3CBA (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x1803C3CDE (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
