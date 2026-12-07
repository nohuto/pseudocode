/*
 * XREFs of ??$_Emplace_reallocate@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$emplace@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@1@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAXPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ?_Calculate_growth@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

char *__fastcall std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Emplace_reallocate<winrt::Udwm::Transitions::UserResizeVisual const &>(
        __int64 **a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v11; // rdx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v12; // rdi
  winrt::Windows::Foundation::IUnknown *v13; // r14
  __int64 *v14; // rdx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v15; // r8
  __int64 *v16; // rcx
  char *result; // rax

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)0x1FFFFFFFFFFFFFFFLL);
  }
  v8 = v6 + 1;
  v9 = std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v12 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::_Allocate<16,std::_Default_allocate_traits,0>(
                                                                        size_of,
                                                                        v11);
  v13 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)v12 + 8 * (a2 - v3));
  *(_QWORD *)v13 = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref(v13);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<winrt::Udwm::Transitions::UserResizeVisual *>(v16, a2, v12);
    v14 = a1[1];
    v15 = (winrt::Windows::Foundation::IUnknown *)((char *)v13 + 8);
    v16 = a2;
  }
  std::_Uninitialized_move<winrt::Udwm::Transitions::UserResizeVisual *>(v16, v14, v15);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(
      (winrt::Windows::UI::Composition::ICompositionEffectFactory *)*a1,
      (winrt::Windows::UI::Composition::ICompositionEffectFactory *)a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  result = (char *)v12 + 8 * (a2 - v3);
  *a1 = (__int64 *)v12;
  a1[1] = (__int64 *)((char *)v12 + 8 * v8);
  a1[2] = (__int64 *)((char *)v12 + 8 * v9);
  return result;
}
