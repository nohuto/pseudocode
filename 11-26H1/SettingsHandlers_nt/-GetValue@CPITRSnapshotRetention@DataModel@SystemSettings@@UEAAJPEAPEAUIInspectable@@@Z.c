/*
 * XREFs of ?GetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180104660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::GetValue(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        struct IInspectable **a2)
{
  unsigned int v4; // esi
  _DWORD *v5; // rdx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned int v10; // edi
  size_t *v11; // rax
  HSTRING *v12; // r8
  unsigned int v13; // edi
  size_t *StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v17[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  v5 = dword_18030AEA0;
  do
  {
    if ( 60 * *v5 == *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 244LL) )
    {
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                             string,
                             v12);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 906LL;
        goto LABEL_17;
      }
      v13 = dword_18030AEA0[v4];
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
      ResourceStringById = StringCchPrintfW(v17, 0x104uLL, StringRawBuffer, v13);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 910LL;
        goto LABEL_17;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a2);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 913LL;
        goto LABEL_17;
      }
      goto LABEL_18;
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 5 );
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_DisabledValue",
                         string,
                         v6);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v9 = 922LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string[0]);
    return v8;
  }
  v10 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 244LL);
  v11 = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
  ResourceStringById = StringCchPrintfW(v17, 0x104uLL, v11, v10);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v9 = 926LL;
    goto LABEL_17;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a2);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v9 = 929LL;
    goto LABEL_17;
  }
LABEL_18:
  WindowsDeleteString(string[0]);
  return 0LL;
}
