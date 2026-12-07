/*
 * XREFs of ??$_Construct_n@AEBQEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBQEAU123456@@?$vector@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@V?$allocator@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBQEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@1@Z
 * Callers:
 *     ??0?$vector@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@V?$allocator@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@std@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

void __fastcall std::vector<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::_Construct_n<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem * const &,winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem * const &>(
        winrt::impl::implements_delegate_base ***a1,
        unsigned __int64 a2,
        winrt::impl::implements_delegate_base ***a3,
        winrt::impl::implements_delegate_base ***a4)
{
  __int64 size_of; // rax
  winrt::impl::implements_delegate_base **v9; // rax
  winrt::impl::implements_delegate_base **v10; // rbx
  winrt::impl::implements_delegate_base **v11; // rbp
  winrt::impl::implements_delegate_base **i; // rdi
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<8>(a2);
    v9 = (winrt::impl::implements_delegate_base **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    v10 = v9;
    a1[1] = v9;
    a1[2] = &v9[a2];
    v11 = *a4;
    for ( i = *a3; i != v11; ++i )
    {
      *v10 = *i;
      winrt::Windows::Foundation::IUnknown::add_ref(v10++);
    }
    std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10);
    v13 = 0LL;
    a1[1] = v10;
    std::_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>(&v13);
  }
}
