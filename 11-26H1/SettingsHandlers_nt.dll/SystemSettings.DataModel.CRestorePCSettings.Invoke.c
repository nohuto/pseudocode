/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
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
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-18h]

  *((_BYTE *)this + 216) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18030B518);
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
    LODWORD(v16) = 0;
    LODWORD(v15) = LastError;
    LODWORD(v14) = 148;
    WdsSetupLogMessageW(
      (__int64)v7,
      0LL,
      (__int64)L"D",
      0LL,
      v14,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (__int64)L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v6,
      v15,
      0LL,
      v16);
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
      LODWORD(v16) = 0;
      LODWORD(v15) = v8;
      LODWORD(v14) = 160;
      WdsSetupLogMessageW(
        (__int64)v12,
        0LL,
        (__int64)L"D",
        0LL,
        v14,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (__int64)L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
        v9,
        v15,
        0LL,
        v16);
      goto LABEL_7;
    }
    v11 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s failed: hresult %x",
            v10,
            v4);
    LODWORD(v16) = 0;
    LODWORD(v15) = v8;
    LODWORD(v14) = 154;
    WdsSetupLogMessageW(
      (__int64)v11,
      0LL,
      (__int64)L"D",
      0LL,
      v14,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (__int64)L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
      v9,
      v15,
      0LL,
      v16);
  }
  v4 = 0;
  *((_BYTE *)this + 216) = 1;
LABEL_7:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18030B518);
  return (unsigned int)v4;
}
