/*
 * XREFs of ??$GetSettingImpl@$0CGJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CGJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z @ 0x180012860
 * Callers:
 *     GetSetting @ 0x18001D1D0 (GetSetting.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180015ECC (-FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPlu.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001A3B8 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::Details::GetSettingImpl<617>(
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
  const struct SystemSettings::DataModel::SettingDBItem **v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  *a3 = 0LL;
  v15 = 0LL;
  PluginRegistrationData = SystemSettings::DataModel::Details::FindPluginRegistrationData(
                             string,
                             a2,
                             (unsigned __int64)a3,
                             (const struct SystemSettings::DataModel::SettingPluginRegistrationData *)&v15,
                             v12);
  if ( PluginRegistrationData >= 0 )
  {
    v14 = 0LL;
    v7 = v15;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)(v15 + 40) + 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    PluginRegistrationData = v8(v7, &v14);
    if ( PluginRegistrationData >= 0 )
    {
      v10 = (__int64)v14;
      v14 = 0LL;
      *a3 = v10;
      PluginRegistrationData = 0;
    }
    else
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE1,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
        (const char *)(unsigned int)PluginRegistrationData,
        (int)"%ls",
        StringRawBuffer);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    v6 = (const char *)WindowsGetStringRawBuffer((HSTRING)string, 0LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingsDBCommonThreshold.h",
      (const char *)(unsigned int)PluginRegistrationData,
      (int)"%ls",
      v6);
  }
  return (unsigned int)PluginRegistrationData;
}
