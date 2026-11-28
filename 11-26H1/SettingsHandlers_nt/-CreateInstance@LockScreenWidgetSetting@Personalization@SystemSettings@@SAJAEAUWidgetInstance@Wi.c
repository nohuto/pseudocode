/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N3@Z @ 0x18015A690
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z @ 0x180157FD4 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWid.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AC80 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ @ 0x18014B620 (--$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59399197@@@details@wil@@QEAA_NXZ @ 0x18016F5B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59399197@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension *a2,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a3,
        char a4,
        bool a5)
{
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v9; // rcx
  void (*v10)(void); // rax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v11; // rcx
  bool v13; // zf
  __int64 v14; // rax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v15; // rbx
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v22; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>((__int64 *)&v23);
  if ( !v23 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v23;
    if ( v23 )
    {
      v23 = 0LL;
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
      (void *)0x7D8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v11 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      goto LABEL_7;
    }
    return 2147942414LL;
  }
  v13 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59399197>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59399197>::GetImpl'::`2'::impl) == 0;
  v14 = *(_QWORD *)a2;
  v15 = v23;
  if ( v13 )
  {
    v25[0] = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v25);
    v24 = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v24);
    LOBYTE(v20) = a4;
    v21 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(v15, &v24, v25, v20, 0);
    v18 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v21);
      v22 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return v18;
    }
  }
  else
  {
    v24 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v24);
    v25[0] = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v25);
    LOBYTE(v16) = a4;
    v17 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(v15, v25, &v24, v16, a5);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7DC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v17);
      v19 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v18;
    }
  }
  *a3 = v23;
  return 0LL;
}
