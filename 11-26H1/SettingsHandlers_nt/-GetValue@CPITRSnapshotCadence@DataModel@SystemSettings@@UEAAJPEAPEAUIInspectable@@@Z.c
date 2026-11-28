/*
 * XREFs of ?GetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801043E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::GetValue(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebp
  _DWORD *v7; // rcx
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // edi
  HSTRING v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // edi
  size_t *StringRawBuffer; // rax
  HSTRING *v16; // r8
  unsigned int v17; // edi
  size_t *v18; // rax
  int ResourceStringValue; // eax
  unsigned int v20; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 v22[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a2 = 0LL;
  v5 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( *(_BYTE *)(v5 + 232) )
  {
    v6 = 0;
    v7 = dword_18030AEB8;
    while ( 60 * *v7 != *(_DWORD *)(v5 + 236) )
    {
      ++v6;
      ++v7;
      if ( v6 >= 5 )
      {
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_CustomValue",
                               string,
                               v8);
        v10 = ResourceStringById;
        v11 = string[0];
        if ( ResourceStringById < 0 )
        {
          v12 = 644LL;
          goto LABEL_19;
        }
        v13 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 236LL);
        StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
        ResourceStringById = StringCchPrintfW(v22, 0x104uLL, StringRawBuffer, v13);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 648LL;
          goto LABEL_19;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, a2);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v12 = 651LL;
          goto LABEL_19;
        }
LABEL_11:
        WindowsDeleteString(v11);
        return 0LL;
      }
    }
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_HourlyValue",
                           string,
                           v16);
    v10 = ResourceStringById;
    v11 = string[0];
    if ( ResourceStringById >= 0 )
    {
      v17 = dword_18030AEB8[v6];
      v18 = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
      ResourceStringById = StringCchPrintfW(v22, 0x104uLL, v18, v17);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, a2);
        v10 = ResourceStringById;
        if ( ResourceStringById >= 0 )
          goto LABEL_11;
        v12 = 634LL;
      }
      else
      {
        v12 = 631LL;
      }
    }
    else
    {
      v12 = 627LL;
    }
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v11);
    return v10;
  }
  else
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_DisabledValue",
                            a2,
                            a3);
    v20 = ResourceStringValue;
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x291,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v20;
    }
  }
}
