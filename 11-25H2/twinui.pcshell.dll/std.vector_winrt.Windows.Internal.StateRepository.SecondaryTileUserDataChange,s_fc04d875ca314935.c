/*
 * XREFs of ??$_Construct_n@AEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

void __fastcall std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>::_Construct_n<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange const &>(
        winrt::impl::implements_delegate_base ***a1,
        unsigned __int64 a2,
        winrt::impl::implements_delegate_base **a3)
{
  unsigned __int64 v4; // rdi
  __int64 size_of; // rax
  winrt::impl::implements_delegate_base **v7; // rax
  winrt::impl::implements_delegate_base **v8; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = a2;
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    size_of = std::_Get_size_of_n<8>(a2);
    v7 = (winrt::impl::implements_delegate_base **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v7;
    v8 = v7;
    a1[1] = v7;
    a1[2] = &v7[v4];
    do
    {
      *v8 = *a3;
      winrt::Windows::Foundation::IUnknown::add_ref(v8++);
      --v4;
    }
    while ( v4 );
    std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v8,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v8);
    v9 = 0LL;
    a1[1] = v8;
    std::_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>>(&v9);
  }
}
