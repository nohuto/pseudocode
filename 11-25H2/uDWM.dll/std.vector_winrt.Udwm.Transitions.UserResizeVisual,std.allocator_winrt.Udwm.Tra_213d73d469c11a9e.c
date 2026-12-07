/*
 * XREFs of ??$_Assign_counted_range@PEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAXPEBUUserResizeVisual@Transitions@Udwm@winrt@@_K@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@@winrt@@QEAAXU?$array_view@$$CBUUserResizeVisual@Transitions@Udwm@winrt@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAXPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBUUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAPEAUUserResizeVisual@Transitions@Udwm@winrt@@PEBU1234@_KPEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_Calculate_growth@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

void __fastcall std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Assign_counted_range<winrt::Udwm::Transitions::UserResizeVisual const *>(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        unsigned __int64 a3)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v9; // rdx
  winrt::Windows::Foundation::IUnknown *v10; // rax
  winrt::Windows::Foundation::IUnknown *v11; // r8
  unsigned __int64 v12; // r14
  winrt::Windows::UI::Composition::ICompositionEffectFactory *i; // r14

  v3 = *(winrt::Windows::UI::Composition::ICompositionEffectFactory **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Dwm_Xlength_error((const char *)a1);
    }
    v7 = std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Calculate_growth((_QWORD *)a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(
        v3,
        *(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    size_of = std::_Get_size_of_n<8>(v7);
    v10 = (winrt::Windows::Foundation::IUnknown *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v9);
    *(_QWORD *)a1 = v10;
    v11 = v10;
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 16) = (char *)v10 + 8 * v7;
    goto LABEL_14;
  }
  v11 = *(winrt::Windows::Foundation::IUnknown **)(a1 + 8);
  v12 = (v11 - v3) >> 3;
  if ( v4 > v12 )
  {
    while ( v3 != v11 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
      v11 = *(winrt::Windows::Foundation::IUnknown **)(a1 + 8);
      v3 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)v3 + 8);
      a2 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8);
    }
    v4 -= v12;
LABEL_14:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<winrt::Udwm::Transitions::UserResizeVisual const *>(
                            (__int64)a2,
                            v4,
                            v11);
    return;
  }
  for ( i = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)v3 + 8 * v4); v4; --v4 )
  {
    winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
    v3 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)v3 + 8);
    a2 = (winrt::Windows::Foundation::IUnknown *)((char *)a2 + 8);
  }
  std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(
    i,
    *(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
}
