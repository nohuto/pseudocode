/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N3@Z
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59399197@@@details@wil@@QEAA_NXZ
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension *a2,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a3,
        char a4,
        char a5)
{
  SystemSettings::Personalization::LockScreenWidgetSetting *v9; // rcx
  void (*v10)(void); // rax
  SystemSettings::Personalization::LockScreenWidgetSetting *v11; // rcx
  bool v13; // zf
  __int64 v14; // rax
  SystemSettings::Personalization::LockScreenWidgetSetting *v15; // rbx
  int v16; // eax
  unsigned int v17; // ebx
  SystemSettings::Personalization::LockScreenWidgetSetting *v18; // rcx
  int v19; // eax
  SystemSettings::Personalization::LockScreenWidgetSetting *v20; // rcx
  SystemSettings::Personalization::LockScreenWidgetSetting *v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>(&v21);
  if ( !v21 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2448LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
LABEL_7:
      v10();
      return 2147942414LL;
    }
    return 2147942414LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2449LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v11 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      goto LABEL_7;
    }
    return 2147942414LL;
  }
  v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59399197>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59399197>::GetImpl'::`2'::impl) == 0;
  v14 = *(_QWORD *)a2;
  v15 = v21;
  if ( v13 )
  {
    v23[0] = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v23);
    v22 = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
    v19 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(
            (__int64)v15,
            (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v22,
            (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v23,
            a4,
            0);
    v17 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2457LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v19);
      v20 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v17;
    }
  }
  else
  {
    v22 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
    v23[0] = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v23);
    v16 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(
            (__int64)v15,
            (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v23,
            (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v22,
            a4,
            a5);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2453LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v16);
      v18 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return v17;
    }
  }
  *a3 = v21;
  return 0LL;
}
