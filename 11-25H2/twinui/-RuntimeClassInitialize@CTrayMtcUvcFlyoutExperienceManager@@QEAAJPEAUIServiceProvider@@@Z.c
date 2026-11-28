/*
 * XREFs of ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18020DB40
 * Callers:
 *     ??$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18020D7F8 (--$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099548 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x1802119F4 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayMtcUvcFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // rsi
  int Instance; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(a2, L"Windows.Internal.ShellExperience.MtcUvc", v2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)v2 + 392LL) = ((unsigned __int64)this + 40) & -(__int64)(this != 0LL);
    *(_BYTE *)(*(_QWORD *)v2 + 473LL) = 1;
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 7, (__int64)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
}
