/*
 * XREFs of ?GetSize@CCachedTarget@CCachedVisualImage@@QEBA?BUD2D_SIZE_U@@XZ
 * Callers:
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CCachedVisualImage::CCachedTarget::GetSize(
        CCachedVisualImage::CCachedTarget *this,
        _DWORD *a2)
{
  __int64 *v3; // rcx
  struct D2D_SIZE_U (__fastcall *v4)(CRenderTargetBitmap *, _DWORD *); // rax
  __int64 *v5; // rdi
  __int64 v6; // rcx
  struct D2D_SIZE_U (__fastcall *v7)(__int64, _DWORD *); // rax

  v3 = (__int64 *)(*((_QWORD *)this + 1) + 8LL);
  v4 = *(struct D2D_SIZE_U (__fastcall **)(CRenderTargetBitmap *, _DWORD *))(*v3 + 32);
  if ( v4 != CRenderTargetBitmap::GetSize )
  {
    v4((CRenderTargetBitmap *)v3, a2);
    return (struct D2D_SIZE_U)a2;
  }
  v5 = v3 + 4;
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v3 + 4, 0LL) )
  {
    v6 = *v5;
    v7 = *(struct D2D_SIZE_U (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)*v5 + 88LL);
    if ( v7 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
    {
      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v6, a2);
    }
    else
    {
      v7(v6, a2);
    }
    return (struct D2D_SIZE_U)a2;
  }
  *(_QWORD *)a2 = 0LL;
  return (struct D2D_SIZE_U)a2;
}
