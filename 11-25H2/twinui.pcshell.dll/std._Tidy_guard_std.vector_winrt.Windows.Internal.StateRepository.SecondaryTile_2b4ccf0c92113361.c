/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@AEBQEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBQEAU123456@@?$vector@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@V?$allocator@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBQEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@1@Z
 *     ??$_Construct_n@AEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??1?$vector@UIAsyncAction@Foundation@Windows@winrt@@V?$allocator@UIAsyncAction@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<winrt::Windows::Foundation::IAsyncAction>::~vector<winrt::Windows::Foundation::IAsyncAction>(v1);
  }
}
