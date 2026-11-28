/*
 * XREFs of ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1804FC8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1801797E4 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1804FED84 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  char *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v6 = a3;
  v3 = a1 + 16;
  winrt::weak_ref<Wallpaper2>::get(a1 + 16, &v5);
  if ( v5 )
    (*(void (__fastcall **)(char *, __int64 *, __int64 *))(v3 + 8))(&v5[*(int *)(v3 + 16)], &v7, &v6);
  if ( v5 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)&v5);
  return 0LL;
}
