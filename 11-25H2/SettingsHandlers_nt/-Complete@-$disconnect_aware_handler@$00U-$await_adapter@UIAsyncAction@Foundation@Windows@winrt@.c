/*
 * XREFs of ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x1801B1F7C
 * Callers:
 *     ??1?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x1801ACDB8 (--1-$disconnect_aware_handler@$00U-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt.c)
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x1801BDB90 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U-$disconnect_aware_ha.c)
 * Callees:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1800DE170 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>::Complete(
        __int64 *a1)
{
  char result; // al
  void (*v2)(void *, void *); // rbx

  result = *(_BYTE *)(a1[2] + 24);
  *(_BYTE *)(a1[2] + 24) = 0;
  if ( result )
  {
    a1[3] = 0LL;
  }
  else
  {
    v2 = (void (*)(void *, void *))a1[3];
    a1[3] = 0LL;
    result = winrt::impl::resume_apartment(a1, v2, (void *)(a1[2] + 20));
    if ( !result )
      return (*(__int64 (__fastcall **)(void (*)(void *, void *)))v2)(v2);
  }
  return result;
}
