/*
 * XREFs of ?GetNamedValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::GetDiskUsageLimitPercentage
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::GetNamedValue(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // esi
  size_t *StringRawBuffer; // rax
  int v12; // [rsp+20h] [rbp-258h]
  float v13; // [rsp+30h] [rbp-248h] BYREF
  HSTRING string; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030AE70, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Misc_PointInTimeRestore_MaximumDiskUsage_Label",
                           &string,
                           v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1464LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      return v7;
    }
    v13 = 0.0;
    v9 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 40LL) + 264LL);
    ResourceStringById = SystemSettings::DataModel::GetDiskUsageLimitPercentage(v9, &v13);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1470LL;
      goto LABEL_10;
    }
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v12 = v9 >> 10;
    ResourceStringById = StringCchPrintfW(v15, 0x104uLL, StringRawBuffer, v13, v12);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1474LL;
      goto LABEL_10;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1477LL;
      goto LABEL_10;
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
