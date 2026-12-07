/*
 * XREFs of ??$MakeAndInitialize@VDefenderProviderList@WindowsDefender@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefenderProviderList@WindowsDefender@SystemSettings@@@Z
 * Callers:
 *     ?CreateInstance@DefenderProviderList@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0DefenderProviderList@WindowsDefender@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderProviderList,SystemSettings::WindowsDefender::DefenderProviderList,>(
        SystemSettings::WindowsDefender::DefenderProviderList **a1)
{
  void *v2; // rax
  int v3; // ebx
  SystemSettings::WindowsDefender::DefenderProviderList *v4; // rdi
  SystemSettings::WindowsDefender::DefenderProviderList *v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = SystemSettings::WindowsDefender::DefenderProviderList::DefenderProviderList((SystemSettings::WindowsDefender::DefenderProviderList *)v2);
    v6 = v4;
    v7 = 0LL;
    v3 = (*(__int64 (__fastcall **)(SystemSettings::WindowsDefender::DefenderProviderList *))(*(_QWORD *)v4 + 304LL))(v4);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(SystemSettings::WindowsDefender::DefenderProviderList *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v3 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return (unsigned int)v3;
}
