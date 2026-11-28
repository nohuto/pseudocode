/*
 * XREFs of ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1804FED84
 * Callers:
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator() @ 0x1804F9B2C (_lambda_397c0afbd7523dc87f391627ca854fd3_--operator().c)
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804F9BBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator() @ 0x1804F9CA4 (_lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_--operator().c)
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1804FC8A0 (-Invoke@-$delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Wind.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct IUnknown *__fastcall winrt::weak_ref<Wallpaper2>::get(__int64 *a1, struct IUnknown *a2)
{
  __int64 v2; // r14
  struct IUnknownVtbl *v3; // rdi
  void (__fastcall *v5)(__int64, __int64 *, void **); // rbx
  void **v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 )
  {
    v8 = 0LL;
    v5 = *(void (__fastcall **)(__int64, __int64 *, void **))(*(_QWORD *)v2 + 24LL);
    v6 = winrt::put_abi((winrt *)&v8, a2);
    v5(v2, &winrt::impl::guid_v<IInspectable>, v6);
    if ( v8 )
      v3 = (struct IUnknownVtbl *)(v8 - 16);
    a2->lpVtbl = v3;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  return a2;
}
