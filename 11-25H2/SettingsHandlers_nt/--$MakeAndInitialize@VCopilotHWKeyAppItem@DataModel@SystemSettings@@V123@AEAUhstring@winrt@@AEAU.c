/*
 * XREFs of ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z @ 0x1801D2F8C
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x1801DECD4 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ??0CSettingBase@DataModel@SystemSettings@@IEAA@XZ @ 0x18003F38C (--0CSettingBase@DataModel@SystemSettings@@IEAA@XZ.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180171A10 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CopilotHWKeyAppItem,SystemSettings::DataModel::CopilotHWKeyAppItem,winrt::hstring &,winrt::hstring &,winrt::hstring &,winrt::hstring &>(
        RTL_SRWLOCK **a1,
        struct winrt::hstring *a2,
        winrt::impl **a3,
        winrt::impl **a4,
        struct winrt::hstring *a5)
{
  RTL_SRWLOCK *v8; // rax
  RTL_SRWLOCK *v9; // r15
  int v10; // ebx
  winrt::hstring *v11; // rsi
  winrt::hstring *v12; // rdi
  winrt::hstring *v13; // rbx
  winrt::hstring *v14; // rax
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-50h] BYREF
  char v17[8]; // [rsp+38h] [rbp-48h] BYREF
  char v18[8]; // [rsp+40h] [rbp-40h] BYREF
  char v19[8]; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-30h]
  char *v21; // [rsp+58h] [rbp-28h]
  char *v22; // [rsp+60h] [rbp-20h]
  char *v23; // [rsp+68h] [rbp-18h]
  RTL_SRWLOCK *v24; // [rsp+C0h] [rbp+40h] BYREF
  struct winrt::hstring *v25; // [rsp+C8h] [rbp+48h]

  v25 = a2;
  *a1 = 0LL;
  v8 = (RTL_SRWLOCK *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v24 = v8;
  v16 = v8;
  if ( v8 )
  {
    SystemSettings::DataModel::CSettingBase::CSettingBase(v8);
    v9->Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v9[1].Ptr = &SystemSettings::DataModel::CSettingBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v9[2].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v9[3].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v9[4].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v9[5].Ptr = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v9[20].Ptr = 0LL;
    v9[21].Ptr = 0LL;
    v9[22].Ptr = 0LL;
    v9[23].Ptr = 0LL;
    v20 = v9;
    v24 = 0LL;
    v21 = v17;
    v11 = winrt::hstring::hstring((winrt::hstring *)v17, (winrt::impl **)a5);
    v22 = v18;
    v12 = winrt::hstring::hstring((winrt::hstring *)v18, a4);
    v23 = v19;
    v13 = winrt::hstring::hstring((winrt::hstring *)v19, a3);
    v14 = winrt::hstring::hstring((winrt::hstring *)&v16, (winrt::impl **)v25);
    v10 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *))SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize)(
            v9,
            v14,
            v13,
            v12,
            v11);
    if ( v10 >= 0 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 1))(v9);
      *a1 = v9;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
      v10 = 0;
    }
    else
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v24);
  return (unsigned int)v10;
}
