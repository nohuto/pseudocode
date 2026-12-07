/*
 * XREFs of ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 * Callers:
 *     ??1?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@MEAA@XZ
 *     ?Release@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_final_reference(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 8);
  do
  {
    if ( v1 < 0 )
    {
      return winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v1));
    }
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v1 - 1, v1);
  }
  while ( v4 != v1 );
  return v3;
}
