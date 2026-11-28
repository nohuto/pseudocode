/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1801797E4
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18006BC00 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1801E8004 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1802214BC (--1-$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ.c)
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator() @ 0x1804F9B2C (_lambda_397c0afbd7523dc87f391627ca854fd3_--operator().c)
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804F9BBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator() @ 0x1804F9CA4 (_lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_--operator().c)
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1804FC8A0 (-Invoke@-$delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Wind.c)
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x180179828 (-subtract_final_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::unconditional_release_ref(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  result = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_final_reference(v1);
  if ( !(_DWORD)result )
  {
    v1[1] = 1LL;
    if ( v1 )
      return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
  }
  return result;
}
