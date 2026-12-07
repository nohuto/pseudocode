/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAHPEAX0@Z
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator()
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::unconditional_release_ref(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  result = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_final_reference((__int64)v1);
  if ( !(_DWORD)result )
  {
    v1[1] = 1LL;
    if ( v1 )
    {
      return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
    }
  }
  return result;
}
