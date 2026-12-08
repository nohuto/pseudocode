/*
 * XREFs of ??$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 *     ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  signed __int64 v5; // r14
  signed __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v12; // rax
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v13; // rdi
  __int64 *v14; // r14
  __int64 *v15; // rdx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v16; // r8
  __int64 *v17; // rcx
  __int64 *result; // rax
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v19; // [rsp+20h] [rbp-48h]
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v20; // [rsp+70h] [rbp+8h]

  v5 = a2 - *a1;
  v6 = a1[1] - *a1;
  v7 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v7);
  v12 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (__int64 *)((char *)v12 + 8 * v5);
  try
  {
    *v14 = *a3;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v14);
    v20 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo *>(v17, a2, v13);
      v20 = v13;
      v16 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v14 + 1);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo *>(v17, v15, v16);
    std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Change_array((__int64)a1, (__int64)v13, v8, v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>>(
      v20,
      (winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v14 + 1));
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * v7));
    throw;
  }
  return result;
}
