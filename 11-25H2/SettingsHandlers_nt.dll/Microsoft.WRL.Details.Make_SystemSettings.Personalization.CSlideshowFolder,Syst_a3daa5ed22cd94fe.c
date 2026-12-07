/*
 * XREFs of ??$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlideshowSingleton@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@12@AEAPEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@AEAPEAVISlideshowSingleton@56@@Z
 * Callers:
 *     ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 * Callees:
 *     ??0CSlideshowFolder@Personalization@SystemSettings@@QEAA@PEAUINDEX_PIDL_PAIR@12@PEAVISlideshowSingleton@12@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::CSlideshowFolder **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolder,SystemSettings::Personalization::INDEX_PIDL_PAIR * &,SystemSettings::Personalization::ISlideshowSingleton * &>(
        SystemSettings::Personalization::CSlideshowFolder **a1,
        struct SystemSettings::Personalization::INDEX_PIDL_PAIR **a2,
        struct SystemSettings::Personalization::ISlideshowSingleton **a3)
{
  void *v6; // rax
  SystemSettings::Personalization::CSlideshowFolder *v7; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    v7 = SystemSettings::Personalization::CSlideshowFolder::CSlideshowFolder(
           (SystemSettings::Personalization::CSlideshowFolder *)v6,
           *a2,
           *a3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowFolder *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v7;
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v9);
  return a1;
}
