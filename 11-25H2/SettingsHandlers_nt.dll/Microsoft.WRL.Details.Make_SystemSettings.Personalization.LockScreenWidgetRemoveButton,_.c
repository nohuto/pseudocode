/*
 * XREFs of ??$Make@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callees:
 *     ??0LockScreenWidgetRemoveButton@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

SystemSettings::Personalization::LockScreenWidgetRemoveButton **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetRemoveButton,>(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton **a1)
{
  void *v2; // rax
  SystemSettings::Personalization::LockScreenWidgetRemoveButton *v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(320LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::Personalization::LockScreenWidgetRemoveButton::LockScreenWidgetRemoveButton((SystemSettings::Personalization::LockScreenWidgetRemoveButton *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetRemoveButton *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
