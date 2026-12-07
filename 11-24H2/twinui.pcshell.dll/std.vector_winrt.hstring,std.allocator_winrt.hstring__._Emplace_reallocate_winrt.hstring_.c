/*
 * XREFs of ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ?_Calculate_growth@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

volatile signed __int32 **__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 size_of; // rax
  volatile signed __int32 **v11; // rax
  __int64 v12; // rdi
  volatile signed __int32 **v13; // rsi
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 **v15; // rdx
  volatile signed __int32 **v16; // r8
  volatile signed __int32 **v17; // rcx
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v19; // [rsp+20h] [rbp-48h]
  volatile signed __int32 **v20; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Calculate_growth(
         a1,
         v7 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v19 = v11;
  v13 = &v11[v6];
  try
  {
    v14 = *a3;
    *a3 = 0LL;
    *v13 = v14;
    v20 = v13;
    v15 = a1[1];
    v16 = v11;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<winrt::hstring *>(v17, a2, v11);
      v20 = (volatile signed __int32 **)v12;
      v16 = v13 + 1;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<winrt::hstring *>(v17, v15, v16);
    std::vector<winrt::hstring>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<winrt::hstring *,winrt::hstring *>(v20, v13 + 1);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * v9));
    throw;
  }
  return result;
}
