/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165A20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165C10 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::Invoke(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HWND hWnd,
        unsigned int a3)
{
  int v5; // ebp
  DWORD LastError; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  unsigned int v9; // r8d
  DWORD v10; // edi
  __int64 v11; // rbx
  const char *v12; // r8
  struct tagLOG_PARTIAL_MSG *v13; // rax
  struct tagLOG_PARTIAL_MSG *v14; // rax

  *((_BYTE *)this + 216) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180389E78, a3);
  SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
  v5 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, hWnd);
  if ( v5 == -2147023673 )
  {
    LastError = GetLastError();
    v7 = CurrentIP();
    v8 = ConstructPartialMsgW(
           0x4000000LL,
           "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s is cancelled: hresult %x",
           *(const char **)(*((_QWORD *)this + 11) + 56LL),
           -2147023673);
    WdsSetupLogMessageW(
      v8,
      0LL,
      L"D",
      0LL,
      209,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v7,
      LastError,
      0LL,
      0);
  }
  else
  {
    v10 = GetLastError();
    v11 = CurrentIP();
    v12 = *(const char **)(*((_QWORD *)this + 11) + 56LL);
    if ( v5 >= 0 )
    {
      v14 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s: hresult %x",
              v12,
              v5);
      WdsSetupLogMessageW(
        v14,
        0LL,
        L"D",
        0LL,
        221,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
        v11,
        v10,
        0LL,
        0);
      goto LABEL_7;
    }
    v13 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s failed: hresult %x",
            v12,
            v5);
    WdsSetupLogMessageW(
      v13,
      0LL,
      L"D",
      0LL,
      215,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v11,
      v10,
      0LL,
      0);
  }
  v5 = 0;
  *((_BYTE *)this + 216) = 1;
LABEL_7:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180389E78, v9);
  return (unsigned int)v5;
}
