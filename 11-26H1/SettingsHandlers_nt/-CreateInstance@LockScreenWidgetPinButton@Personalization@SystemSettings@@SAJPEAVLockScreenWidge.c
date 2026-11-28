/*
 * XREFs of ?CreateInstance@LockScreenWidgetPinButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18015A3FC
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F610 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180058718 (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??0LockScreenWidgetPinButton@Personalization@SystemSettings@@QEAA@XZ @ 0x18015410C (--0LockScreenWidgetPinButton@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::CreateInstance(
        __int64 a1,
        SystemSettings::Personalization::LockScreenWidgetPinButton **a2,
        __int64 *a3)
{
  SystemSettings::Personalization::LockScreenWidgetPinButton *v6; // rbx
  SystemSettings::Personalization::LockScreenWidgetPinButton *v7; // rax
  SystemSettings::Personalization::LockScreenWidgetPinButton *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 *v12; // rax
  int v13; // eax
  int v15[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetPinButton *v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v17 = 0LL;
  v7 = (SystemSettings::Personalization::LockScreenWidgetPinButton *)operator new(
                                                                       0x148uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v15 = v7;
  v8 = 0LL;
  if ( v7 )
  {
    v6 = SystemSettings::Personalization::LockScreenWidgetPinButton::LockScreenWidgetPinButton(v7);
    v17 = v6;
    *(_QWORD *)v15 = 0LL;
    v8 = v6;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v15);
  if ( !v8 )
  {
    v9 = -2147024882;
    v10 = 3589LL;
LABEL_7:
    v11 = v9;
    goto LABEL_8;
  }
  if ( !a2 )
  {
    v9 = -2147024809;
    v10 = 3590LL;
    goto LABEL_7;
  }
  v12 = wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
          (__int64 *)v15,
          a3);
  v13 = SystemSettings::Personalization::LockScreenWidgetPinButton::Initialize(v6, a1, v12);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v17 = 0LL;
    *a2 = v8;
    v9 = 0;
    goto LABEL_12;
  }
  v11 = (unsigned int)v13;
  v10 = 3591LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v11);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
  return v9;
}
