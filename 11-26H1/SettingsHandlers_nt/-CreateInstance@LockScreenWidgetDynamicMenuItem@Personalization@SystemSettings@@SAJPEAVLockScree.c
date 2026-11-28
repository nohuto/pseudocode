/*
 * XREFs of ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z @ 0x18015A0BC
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F610 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@QEAA@XZ @ 0x180153DE8 (--0LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z @ 0x180162A48 (-Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct MenuItem *a2,
        struct SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem **a3)
{
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v6; // rbx
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v7; // rax
  struct SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v16 = 0LL;
  v7 = (SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *)operator new(
                                                                             0x110uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v14 = v7;
  v8 = 0LL;
  if ( v7 )
  {
    v6 = SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::LockScreenWidgetDynamicMenuItem(v7);
    v16 = v6;
    *(_QWORD *)v14 = 0LL;
    v8 = v6;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v14);
  if ( !v8 )
  {
    v9 = -2147024882;
    v10 = 3706LL;
LABEL_7:
    v11 = v9;
    goto LABEL_8;
  }
  if ( !a3 )
  {
    v9 = -2147024809;
    v10 = 3707LL;
    goto LABEL_7;
  }
  v12 = SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Initialize(v6, a1, a2);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v16 = 0LL;
    *a3 = v8;
    v9 = 0;
    goto LABEL_12;
  }
  v11 = (unsigned int)v12;
  v10 = 3708LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v11);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v9;
}
