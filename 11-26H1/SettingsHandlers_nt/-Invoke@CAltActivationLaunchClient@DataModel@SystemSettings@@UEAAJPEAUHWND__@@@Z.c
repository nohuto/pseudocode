/*
 * XREFs of ?Invoke@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3D40
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::Invoke(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HWND a2)
{
  const WCHAR *v3; // rax
  char v4; // bl
  signed int LastError; // eax
  bool v6; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = (const WCHAR *)*((_QWORD *)this + 31);
  v4 = 0;
  if ( !v3 || !*v3 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    GetLastError();
LABEL_8:
    v4 = 1;
    goto LABEL_9;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v3;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 67110464;
  ShellExecuteExW(&pExecInfo);
  LastError = GetLastError();
  v6 = LastError == 0;
  if ( LastError > 0 )
    v6 = 0;
  if ( !v6 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 256) = v4;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F2230);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FD380);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
