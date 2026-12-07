/*
 * XREFs of ??1?$weak_ref@VWallpaper2@@@winrt@@QEAA@XZ
 * Callers:
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$2
 *     _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::weak_ref<Wallpaper2>::~weak_ref<Wallpaper2>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  }
  return result;
}
