/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109A30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18010232C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109C40 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::Invoke(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HWND hWnd)
{
  int v4; // ebp
  DWORD LastError; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  DWORD v8; // edi
  __int64 v9; // rbx
  const char *v10; // r8
  struct tagLOG_PARTIAL_MSG *v11; // rax
  struct tagLOG_PARTIAL_MSG *v12; // rax

  *((_BYTE *)this + 216) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030B518);
  SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
  v4 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, hWnd);
  if ( v4 == -2147023673 )
  {
    LastError = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(
           0x4000000LL,
           "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s is cancelled: hresult %x",
           *(const char **)(*((_QWORD *)this + 11) + 56LL),
           -2147023673);
    WdsSetupLogMessageW(
      v7,
      0LL,
      L"D",
      0LL,
      148,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v6,
      LastError,
      0LL,
      0);
  }
  else
  {
    v8 = GetLastError();
    v9 = CurrentIP();
    v10 = *(const char **)(*((_QWORD *)this + 11) + 56LL);
    if ( v4 >= 0 )
    {
      v12 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s: hresult %x",
              v10,
              v4);
      WdsSetupLogMessageW(
        v12,
        0LL,
        L"D",
        0LL,
        160,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
        v9,
        v8,
        0LL,
        0);
      goto LABEL_7;
    }
    v11 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s failed: hresult %x",
            v10,
            v4);
    WdsSetupLogMessageW(
      v11,
      0LL,
      L"D",
      0LL,
      154,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v9,
      v8,
      0LL,
      0);
  }
  v4 = 0;
  *((_BYTE *)this + 216) = 1;
LABEL_7:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030B518);
  return (unsigned int)v4;
}
