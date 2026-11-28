/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18018D828
 * Callers:
 *     _SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM_::_1_::dtor$0 @ 0x1802D9C24 (_SystemSettings--Personalization--LockScreenStatusAppList--RefreshSlotsWithUTM_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton_::_1_::dtor$1 @ 0x1802DFD11 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsSing_ea_1802DFD11.c)
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$1 @ 0x1802E0A61 (_SystemSettings--Input--CInputMultiFingerGestureSetting--CInputMultiFingerGestureSetting_--_1_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy(a1);
}
