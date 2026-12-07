/*
 * XREFs of ??$GetSettingImpl@$0CJA@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CJA@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z
 * Callers:
 *     GetSetting
 * Callees:
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::Details::GetSettingImpl<656>(
        SystemSettings::DataModel::Details *string,
        HSTRING a2,
        __int64 *a3)
{
  int PluginRegistrationData; // ebx
  const char *v6; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  const char *StringRawBuffer; // rax
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v14 = 0LL;
  PluginRegistrationData = SystemSettings::DataModel::Details::FindPluginRegistrationData(
                             string,
                             a2,
                             (__int64)a3,
                             (const struct SystemSettings::DataModel::SettingPluginRegistrationData *)&v14);
  if ( PluginRegistrationData >= 0 )
  {
    v13 = 0LL;
    v7 = v14;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)(v14 + 40) + 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    PluginRegistrationData = v8(v7, &v13);
    if ( PluginRegistrationData >= 0 )
    {
      v10 = (__int64)v13;
      v13 = 0LL;
      *a3 = v10;
      PluginRegistrationData = 0;
    }
    else
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        225LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
        (const char *)(unsigned int)PluginRegistrationData,
        (unsigned __int64)"%ls",
        StringRawBuffer);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v6 = (const char *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      220LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
      (const char *)(unsigned int)PluginRegistrationData,
      (unsigned __int64)"%ls",
      v6);
  }
  return (unsigned int)PluginRegistrationData;
}
