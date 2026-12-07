/*
 * XREFs of ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  struct IUnknown v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v6 = a3;
  v3 = a1 + 16;
  winrt::weak_ref<Wallpaper2>::get((__int64 *)(a1 + 16), &v5);
  if ( v5.lpVtbl )
  {
    (*(void (__fastcall **)(char *, __int64 *, __int64 *))(v3 + 8))((char *)v5.lpVtbl + *(int *)(v3 + 16), &v7, &v6);
  }
  if ( v5.lpVtbl )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref(&v5);
  }
  return 0LL;
}
