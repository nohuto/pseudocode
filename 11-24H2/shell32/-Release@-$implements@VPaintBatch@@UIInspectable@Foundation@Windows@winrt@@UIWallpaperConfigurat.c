/*
 * XREFs of ?Release@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEAAKXZ @ 0x180130DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ @ 0x180130E1C (-subtract_final_reference@-$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::Release(
        __int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int v2; // edi

  v1 = (_QWORD *)(a1 + 16);
  v2 = winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_final_reference(a1 + 16);
  if ( !v2 )
  {
    v1[1] = 1LL;
    if ( v1 )
      (*(void (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
  }
  return v2;
}
