/*
 * XREFs of ?NonDelegatingGetRuntimeClassName@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAHPEAPEAX@Z @ 0x1804FD2D0
 * Callers:
 *     ?GetRuntimeClassName@?$produce_base@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1804FBB50 (-GetRuntimeClassName@-$produce_base@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::NonDelegatingGetRuntimeClassName(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    a1 = 16LL;
  try
  {
    v3 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
    v4 = *v3;
    *v3 = 0LL;
    *a2 = v4;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
