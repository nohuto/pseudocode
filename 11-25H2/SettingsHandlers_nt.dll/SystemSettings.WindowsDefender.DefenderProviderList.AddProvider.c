/*
 * XREFs of ?AddProvider@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJW4PillarHealth@@K@Z
 * Callers:
 *     ?UpdatePillar@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@K@Z
 * Callees:
 *     ?CreateInstance@DefenderProvider@WindowsDefender@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::AddProvider(__int64 a1, int a2, int a3)
{
  const wchar_t *v5; // rbx
  const wchar_t *v6; // rdi
  void *v7; // rsi
  const wchar_t *v8; // r14
  int Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, GUID *, volatile signed __int32 **); // rdi
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  volatile signed __int32 *v17; // [rsp+88h] [rbp+48h] BYREF

  switch ( a3 )
  {
    case 2048:
      v5 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionInfo";
      v7 = &unk_1803A65B8;
      v8 = (const wchar_t *)L"windowsdefender://threat";
      break;
    case 4:
      v5 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionInfo";
      v7 = &unk_1803A62C8;
      v8 = L"windowsdefender://network";
      break;
    case 16:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlInfo";
      v7 = &unk_1803A6404;
      v8 = L"windowsdefender://appbrowser";
      break;
    case 8:
      v5 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorInfo";
      v7 = &unk_1803A69B0;
      v8 = L"windowsdefender://perfhealth";
      break;
    case 32:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionInfo";
      v7 = &unk_1803A6AF4;
      v8 = L"windowsdefender://account";
      break;
    case 64:
      v5 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityInfo";
      v7 = &unk_1803A674C;
      v8 = L"windowsdefender://hardware";
      break;
    case 100:
      v5 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsInfo";
      v7 = &unk_1803A687C;
      v8 = L"windowsdefender://family";
      break;
    default:
      return 0LL;
  }
  v15[0] = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  Instance = SystemSettings::WindowsDefender::DefenderProvider::CreateInstance(
               a2,
               (__int64)v5,
               (__int64)v6,
               (__int64)v7,
               (__int64)v8,
               (SystemSettings::WindowsDefender::DefenderProvider *)v15);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 218LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderproviderlist.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    return v10;
  }
  v12 = v15[0];
  v13 = **(__int64 (__fastcall ***)(__int64, GUID *, volatile signed __int32 **))v15[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Instance = v13(v12, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v17);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 220LL;
    goto LABEL_21;
  }
  Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
               *(_QWORD *)(a1 + 208),
               0,
               v17,
               1);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 221LL;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return 0LL;
}
