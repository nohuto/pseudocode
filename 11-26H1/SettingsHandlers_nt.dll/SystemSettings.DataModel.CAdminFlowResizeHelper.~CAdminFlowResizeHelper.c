/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3
 * Callees:
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}
