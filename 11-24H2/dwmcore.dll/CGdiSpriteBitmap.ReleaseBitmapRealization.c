/*
 * XREFs of ?ReleaseBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 * Callers:
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?NotifyInvalidResource@CGdiSpriteBitmap@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseBitmapResources@CGdiSpriteBitmap@@AEAAXXZ
 *     ?SetColorKey@CGdiSpriteBitmap@@QEAAX_NAEBVCColorKey@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?QueryInterface@CGDISectionBitmapRealization@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGdiSpriteBitmap::ReleaseBitmapRealization(CGdiSpriteBitmap *this)
{
  __int64 *v1; // rsi
  __int64 (__fastcall ***v3)(__int64, const struct _GUID *, void **); // rcx
  char v4; // di
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 (__fastcall *v8)(__int64, const struct _GUID *, void **); // rax
  int v9; // eax
  void *v10; // rcx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 448);
  v3 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)this + 56);
  v4 = 0;
  if ( v3 )
  {
    v11 = 0LL;
    v8 = **v3;
    if ( v8 == CGDISectionBitmapRealization::QueryInterface )
    {
      v9 = CGDISectionBitmapRealization::QueryInterface((__int64)v3, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68, &v11);
    }
    else
    {
      v9 = v8((__int64)v3, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68, &v11);
    }
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 80LL))(
        v11,
        ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    }
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
    v10 = v11;
    v4 = 1;
    *((_QWORD *)this + 46) = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v5 = (__int64 *)*((_QWORD *)this + 57);
  v6 = (__int64 *)*((_QWORD *)this + 58);
  if ( v5 != v6 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v5,
      v6);
    *((_QWORD *)this + 58) = *((_QWORD *)this + 57);
  }
  return v4;
}
