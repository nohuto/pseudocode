/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetGlyph@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // bl
  int Boolean; // eax
  unsigned int v9; // ebx
  struct IInspectable *v11; // rax
  const unsigned __int16 *v12; // r8
  struct SystemSettings::NotificationsDataModel::TrayScaInfo *TrayScaInfo; // rdi
  __int64 (__fastcall *v14)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *); // rbx
  int Glyph; // eax
  __int64 v16; // rdx
  SystemSettings::NotificationsDataModel::TrayScaInfo *v17; // rbx
  SystemSettings::NotificationsDataModel::TrayScaInfo *v18; // rax
  int NamedValue; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9388, v6) )
    {
      string = 0LL;
      TrayScaInfo = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
      v14 = *(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)TrayScaInfo + 72LL);
      WindowsDeleteString(string);
      string = 0LL;
      Glyph = v14(TrayScaInfo, &string);
      v9 = Glyph;
      if ( Glyph < 0 )
      {
        v16 = 279LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)Glyph);
        WindowsDeleteString(string);
        return v9;
      }
      Glyph = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v9 = Glyph;
      if ( Glyph < 0 )
      {
        v16 = 280LL;
        goto LABEL_12;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9378, v12) )
      {
        v18 = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
        NamedValue = SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(v18, a2, a3);
        v9 = NamedValue;
        if ( NamedValue < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            290LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
            (const char *)(unsigned int)NamedValue);
          return v9;
        }
        return 0LL;
      }
      string = 0LL;
      v17 = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
      WindowsDeleteString(string);
      Glyph = SystemSettings::NotificationsDataModel::TrayScaInfo::GetGlyph(v17, &string);
      v9 = Glyph;
      if ( Glyph < 0 )
      {
        v16 = 285LL;
        goto LABEL_12;
      }
      Glyph = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v9 = Glyph;
      if ( Glyph < 0 )
      {
        v16 = 286LL;
        goto LABEL_12;
      }
    }
    WindowsDeleteString(string);
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 264LL))(this);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7 != 0, (struct IInspectable **)&string);
  v9 = Boolean;
  if ( Boolean < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      273LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)Boolean);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return v9;
  }
  v11 = (struct IInspectable *)string;
  string = 0LL;
  *a3 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  return 0LL;
}
