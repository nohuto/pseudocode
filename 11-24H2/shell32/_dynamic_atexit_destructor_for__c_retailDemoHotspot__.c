/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x1800815F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180081630 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020F850 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall dynamic_atexit_destructor_for__c_retailDemoHotspot__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        BOOL a5)
{
  DWORD v5; // edx
  PPROG_INVOKE_SETTING v6; // r8
  PVOID v7; // r9
  DWORD v8; // edx
  PPROG_INVOKE_SETTING v9; // r8
  PVOID v10; // r9
  BOOL v11; // [rsp+20h] [rbp-8h]

  std::wstring::_Tidy_deallocate(&pObjectName);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&pObjectName, v5, v6, v7, v11);
  std::wstring::_Tidy_deallocate(&qword_180742F10);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&qword_180742F10, v8, v9, v10, a5);
}
