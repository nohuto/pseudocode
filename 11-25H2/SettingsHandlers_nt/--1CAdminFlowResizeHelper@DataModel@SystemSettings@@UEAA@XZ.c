/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18014B99C
 * Callers:
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1802D85DB (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1802D85DB.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}
