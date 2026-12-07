/*
 * XREFs of ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **a2)
{
  volatile signed __int32 **v4; // rbx
  void *v5; // rax
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 **v13; // [rsp+50h] [rbp+18h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  v5 = operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v4 = (volatile signed __int32 **)SystemSettings::Personalization::LockScreenWidgetMoveDownButton::LockScreenWidgetMoveDownButton((SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)v5);
    v13 = v4;
    v14 = 0LL;
    v6 = (struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)v4;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v14);
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 3368LL;
LABEL_7:
    v9 = v7;
    goto LABEL_8;
  }
  if ( !a2 )
  {
    v7 = -2147024809;
    v8 = 3369LL;
    goto LABEL_7;
  }
  v10 = SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Initialize(v4, a1);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    *a2 = v6;
    v7 = 0;
    goto LABEL_12;
  }
  v9 = (unsigned int)v10;
  v8 = 3370LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v9);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
