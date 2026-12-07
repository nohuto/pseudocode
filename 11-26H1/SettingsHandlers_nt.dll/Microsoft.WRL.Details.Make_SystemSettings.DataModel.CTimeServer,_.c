/*
 * XREFs of ??$Make@VCTimeServer@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTimeServer@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CTimeServer@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CTimeServer@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

SystemSettings::DataModel::CTimeServer **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTimeServer,>(
        SystemSettings::DataModel::CTimeServer **a1)
{
  SystemSettings::DataModel::CTimeServer *v2; // rax
  SystemSettings::DataModel::CTimeServer *v3; // rdi
  SystemSettings::DataModel::CTimeServer *v4; // rdi
  SystemSettings::DataModel::CTimeServer *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CTimeServer *)operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD8uLL);
    v4 = SystemSettings::DataModel::CTimeServer::CTimeServer(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CTimeServer *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
