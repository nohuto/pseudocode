/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F0C80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800F10CC (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        HWND a2)
{
  if ( !*((_QWORD *)this + 32) )
  {
    *((_QWORD *)this + 32) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 264),
      a2);
    *((_BYTE *)this + 249) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E91E0);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSetDateTimeFlyout *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
