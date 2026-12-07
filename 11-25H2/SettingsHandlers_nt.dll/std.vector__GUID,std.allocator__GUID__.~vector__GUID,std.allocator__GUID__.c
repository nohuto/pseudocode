/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy(a1);
}
