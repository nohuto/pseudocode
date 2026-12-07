/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ
 * Callees:
 *     ??1AppCustomizedMenuMap@@QEAA@XZ
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((volatile signed __int32 **)this + 126);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((volatile signed __int32 **)this + 83);
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 536));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 408));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 24));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decwref(v3);
  }
}
