/*
 * XREFs of _StartupFolderNotification::CheckForNewStartupAppAdded_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupFolderNotification::CheckForNewStartupAppAdded_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(a2 + 344));
}
