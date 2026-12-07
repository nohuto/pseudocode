/*
 * XREFs of ?Invoke@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::Invoke(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HWND a2)
{
  PTP_WORK ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 332) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::s_DeviceManagementWorker,
                     this,
                     0LL);
  *((_QWORD *)this + 67) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    *(_WORD *)((char *)this + 313) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F930);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F918);
    SubmitThreadpoolWork(*((PTP_WORK *)this + 67));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      582LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
