/*
 * XREFs of ??$Make@VCFindMyMousePersistentSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFindMyMousePersistentSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CFindMyMousePersistentSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CFindMyMousePersistentSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CFindMyMousePersistentSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFindMyMousePersistentSetting,>(
        SystemSettings::DataModel::CFindMyMousePersistentSetting **a1)
{
  SystemSettings::DataModel::CFindMyMousePersistentSetting *v2; // rax
  SystemSettings::DataModel::CFindMyMousePersistentSetting *v3; // rdi
  SystemSettings::DataModel::CFindMyMousePersistentSetting *v4; // rdi
  SystemSettings::DataModel::CFindMyMousePersistentSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CFindMyMousePersistentSetting *)operator new(
                                                                     208LL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::CFindMyMousePersistentSetting::CFindMyMousePersistentSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CFindMyMousePersistentSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
