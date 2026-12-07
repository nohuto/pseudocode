/*
 * XREFs of ??$_Emplace_reallocate@AEBUIInspectable@Foundation@Windows@winrt@@@?$vector@UIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUIInspectable@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@YAXPEAUIInspectable@Foundation@Windows@winrt@@QEAU1234@AEAV?$allocator@UIInspectable@Foundation@Windows@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@YAPEAUIInspectable@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UIInspectable@Foundation@Windows@winrt@@@0@@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Foundation::IUnknown *__fastcall std::vector<winrt::Windows::Foundation::IInspectable>::_Emplace_reallocate<winrt::Windows::Foundation::IInspectable const &>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  winrt::Windows::Foundation::IUnknown *v14; // rdi
  winrt::Windows::Foundation::IUnknown *v15; // r14
  __int64 *v16; // rdx
  winrt::Windows::Foundation::IUnknown *v17; // r8
  __int64 *v18; // rcx
  winrt::Windows::Foundation::IUnknown *result; // rax

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)a1);
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v14 = (winrt::Windows::Foundation::IUnknown *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v13);
  v15 = (winrt::Windows::Foundation::IUnknown *)((char *)v14 + 8 * v5);
  *(_QWORD *)v15 = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref(v15);
  v16 = *(__int64 **)(a1 + 8);
  v17 = v14;
  v18 = *(__int64 **)a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<winrt::Windows::Foundation::IInspectable *>(v18, a2, v14);
    v16 = *(__int64 **)(a1 + 8);
    v17 = (winrt::Windows::Foundation::IUnknown *)((char *)v15 + 8);
    v18 = a2;
  }
  std::_Uninitialized_move<winrt::Windows::Foundation::IInspectable *>(v18, v16, v17);
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Foundation::IInspectable>>(
      *(winrt::Windows::Foundation::IUnknown **)a1,
      *(winrt::Windows::Foundation::IUnknown **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *(_QWORD *)a1 = v14;
  result = v15;
  *(_QWORD *)(a1 + 8) = (char *)v14 + 8 * v9;
  *(_QWORD *)(a1 + 16) = (char *)v14 + 8 * v3;
  return result;
}
