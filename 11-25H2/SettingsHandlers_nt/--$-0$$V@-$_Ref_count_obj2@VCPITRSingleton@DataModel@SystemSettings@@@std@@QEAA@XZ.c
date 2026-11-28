/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x1800580D0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__ @ 0x180011C40 (SystemSettings--DataModel--_dynamic_initializer_for__g_PITRSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053044 (--0-$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>(a1 + 16);
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CPITRSingleton::`vftable';
  *(_WORD *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 250) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_WORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_WORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_WORD *)(a1 + 284) = 0;
  return a1;
}
