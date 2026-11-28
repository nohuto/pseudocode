/*
 * XREFs of ?Invoke@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FF050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::Invoke(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HWND a2)
{
  const WCHAR *v3; // rax
  char v4; // bl
  signed int LastError; // eax
  unsigned int v6; // r8d
  bool v7; // zf
  unsigned int v8; // r8d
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
  v7 = LastError == 0;
  if ( LastError > 0 )
    v7 = 0;
  if ( !v7 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 256) = v4;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037B3E8, v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
