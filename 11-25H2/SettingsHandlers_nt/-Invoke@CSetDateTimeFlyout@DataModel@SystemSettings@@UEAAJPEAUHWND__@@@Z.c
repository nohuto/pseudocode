/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18014C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18014C60C (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        HWND a2)
{
  unsigned int v3; // r8d

  if ( !*((_QWORD *)this + 32) )
  {
    *((_QWORD *)this + 32) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 264),
      a2);
    *((_BYTE *)this + 249) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, v3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSetDateTimeFlyout *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
