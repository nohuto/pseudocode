/*
 * XREFs of ?GetNamedValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801039F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     SystemSettings::DataModel::GetDiskUsageLimitPercentage @ 0x180103878 (SystemSettings--DataModel--GetDiskUsageLimitPercentage.c)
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
                           (const WCHAR *)L"SystemSettings_Misc_PointInTimeRestore_MaximumDiskUsage_Label",
                           &string,
                           v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 1464LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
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
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v15, a3);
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
