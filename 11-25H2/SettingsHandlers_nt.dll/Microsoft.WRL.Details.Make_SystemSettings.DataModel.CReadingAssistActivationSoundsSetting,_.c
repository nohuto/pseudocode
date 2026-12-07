/*
 * XREFs of ??$Make@VCReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CReadingAssistActivationSoundsSetting,>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v6; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+18h]
  RTL_SRWLOCK *v8; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(208LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::CReadingAssistActivationSoundsSetting::CReadingAssistActivationSoundsSetting(v3);
    if ( *a1 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
