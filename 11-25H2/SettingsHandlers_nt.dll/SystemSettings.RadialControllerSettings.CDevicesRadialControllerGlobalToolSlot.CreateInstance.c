/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CreateInstance(
        HSTRING *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a3,
        char a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v10; // rbx
  HRESULT v11; // eax
  _DWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v18; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>(&v18);
  if ( v18 )
  {
    *((_DWORD *)v18 + 60) = a2;
    *((_QWORD *)v18 + 32) = a1;
    *((_BYTE *)v18 + 249) = a4;
    v10 = v18;
    WindowsDeleteString(*((HSTRING *)v18 + 34));
    *((_QWORD *)v10 + 34) = 0LL;
    v11 = WindowsDuplicateString(a1[35], (HSTRING *)v10 + 34);
    v8 = v11;
    if ( v11 >= 0 )
    {
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v18);
      v12 = (_DWORD *)((char *)v18 + 244);
      v13 = *((_QWORD *)v18 + 35);
      WindowsGetStringRawBuffer(*((HSTRING *)v18 + 34), 0LL);
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
        v14,
        a2,
        v13,
        v12);
      v15 = v18;
      v18 = 0LL;
      *a3 = v15;
      v8 = 0;
      goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      638LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v11);
    v9 = 689LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 684LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
