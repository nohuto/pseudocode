/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18039F154
 * Callers:
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x1803C411A (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x1803C412C (_SetRunningState_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x1803C4174 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x1803C418A (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x1803C41A0 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x1803C41B6 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x1803C41CC (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x1803C41E2 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x1803C41F8 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x1803C420E (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x1803C4224 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1803C42B8 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::BuildConfigList_::_1_::dtor$0 @ 0x1803C42CA (_StartList--BuildConfigList_--_1_--dtor$0.c)
 *     _StartList::BuildConfigList_::_1_::dtor$1 @ 0x1803C42DC (_StartList--BuildConfigList_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1803C4300 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x1803C437E (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$2 @ 0x1803C43A2 (_SettingsCopier--DeleteATSettings_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$5 @ 0x1803C43B4 (_StartList--HandleFirstTime_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1803C43C6 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x1803C440E (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x1803C4432 (_StartList--Start_--_1_--dtor$4.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x1803C4456 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_1803C4456.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$0 @ 0x1803C44C2 (_SettingsCopier--DeleteATSettings_--_1_--dtor$0.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x1803C44E6 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
