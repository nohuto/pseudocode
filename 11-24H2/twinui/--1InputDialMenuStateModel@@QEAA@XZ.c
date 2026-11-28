/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022D9A4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ @ 0x180233B50 (-_Destroy@-$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C7924 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DA20 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DA4C (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022DAD0 (--1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x180240CF4 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDialMenuStateModel *)((char *)this + 1008));
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDialMenuStateModel *)((char *)this + 664));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 536));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 408));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 50);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 24));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decwref(v3);
}
